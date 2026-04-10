#include "GameEngine.h"
#include "Sprite.h"
#include "Player.h"
#include "Coin.h"
#include <cstdlib>
#include <iostream>
#include <algorithm>
#include <string>

namespace engine {

GameEngine::GameEngine(int width, int height) {
    window = SDL_CreateWindow("Engine test", width, height, 0);
    renderer = SDL_CreateRenderer(window, nullptr);
}

GameEngine::~GameEngine() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}

//hantera sprites
void GameEngine::addSprite(std::unique_ptr<Sprite> sprite) {
    sprites.push_back(std::move(sprite));
}

//skapar coin på random ställe
void GameEngine::spawnRandomCoin() {
    float x = static_cast<float>(rand() % (600 - 40));
    float y = static_cast<float>(rand() % (600 - 40));

    addSprite(std::make_unique<Coin>( x, y ));
}

void GameEngine::handleEvents() {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        switch (event.type) {

            case SDL_EVENT_QUIT:
            running = false;
            break;

            case SDL_EVENT_KEY_DOWN:
            for (auto& s : sprites)
            s->onKeyDown(event);
            break;

            case SDL_EVENT_KEY_UP:
            for (auto& s : sprites)
            s->onKeyUp(event);
            break;
        }
    }
}

void GameEngine::render() {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);

    for(const auto& s : sprites) {
        s->render(renderer);
    }

    SDL_RenderPresent(renderer);
}

void GameEngine::run() {

    const int FPS = 60;
    const int TICKINTERVAL = 1000 / FPS;

    while (running) {

        Uint64 nextTick = SDL_GetTicks() + TICKINTERVAL;

        handleEvents();

        //uppdatera sprites
        for (auto& s : sprites) {
            s->tick();
        }

        //checka kollision
        for (auto& s1 : sprites) {
            for (auto& s2 : sprites) {
                if (s1.get() != s2.get() && s1->collidedWith(s2.get())) {
                    s1->onCollisionWith(s2.get());
                }
            }
        }

        //spawna ny coin vid collect
        for (const auto& s : sprites) {
            if (s->isCollected()) {
                if (dynamic_cast<Coin*>(s.get())) {
                    spawnRandomCoin();
                }
            }
        }

        // ta bort "collectade" sprites
        sprites.erase(std::remove_if(sprites.begin(), sprites.end(), [](const std::unique_ptr<Sprite>& s) {
            return s->isCollected();
        }),
            sprites.end()
        );

        render();

        //uppdatera score
        int score = 0;
        for (const auto& s : sprites) {
            if (auto* player = dynamic_cast<Player*>(s.get())) {
                score = player->getScore();
                break;
            }
        }

        SDL_SetWindowTitle(window, ("Score: " + std::to_string(score)).c_str());

        Sint64 delay = nextTick - SDL_GetTicks();
        if (delay > 0) {
            SDL_Delay(delay);
        }
    }
}

} //namespace engine