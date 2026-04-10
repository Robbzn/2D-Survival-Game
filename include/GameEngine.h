#ifndef GAMEENGINE_H
#define GAMEENGINE_H

#include <SDL3/SDL.h>
#include <vector>
#include <memory>

namespace engine {

class Sprite;

class GameEngine {

    public:

    GameEngine(int width, int height);
    ~GameEngine();

    //hantera sprites
    void addSprite(std::unique_ptr<Sprite> sprite);

    //skapar coin på random ställe
    void spawnRandomCoin();

    //starta loop
    void run();

    private:

    void handleEvents();
    void render();

    bool running = true;

    SDL_Window* window = nullptr ;
    SDL_Renderer* renderer = nullptr;

    std::vector<std::unique_ptr<Sprite>> sprites;
};

} //namespace engine


#endif