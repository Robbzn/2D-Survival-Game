#include "Player.h"
#include "Coin.h"
#include "Enemy.h"
#include "ChasingEnemy.h"
#include <SDL3/SDL.h>
#include <string>


Player::Player() { rect = {50.f, 50.f, 50.f, 50.f}; }

void Player::onKeyDown(const SDL_Event& e) {

    if (e.key.scancode == SDL_SCANCODE_LEFT) velocityX = -3;
    if (e.key.scancode == SDL_SCANCODE_RIGHT) velocityX = 3;
    if (e.key.scancode == SDL_SCANCODE_UP) velocityY = -3;
    if (e.key.scancode == SDL_SCANCODE_DOWN) velocityY = 3;

}

void Player::onKeyUp(const SDL_Event& e) {

    if (e.key.scancode == SDL_SCANCODE_LEFT || e.key.scancode == SDL_SCANCODE_RIGHT) velocityX = 0;

    if (e.key.scancode == SDL_SCANCODE_UP || e.key.scancode == SDL_SCANCODE_DOWN) velocityY = 0;

}

void Player::tick() {

    rect.x += velocityX;
    rect.y += velocityY;

    //låt inte spelaren flytta sig utanför spelrutan
    if (rect.x < 0) rect.x = 0;
    if (rect.x + rect.w > 800) rect.x = 800 - rect.w;
    if (rect.y < 0) rect.y = 0;
    if (rect.y + rect.h > 600) rect.y = 600 - rect.h;
}

void Player::onCollisionWith(engine::Sprite* other) {

    // om spelare träffar coin
    if (dynamic_cast<Coin*>(other)) {

        other->markCollected();
        score++;

    }

    // om spelare träffar enemy = game over
    if (dynamic_cast<Enemy*>(other) || dynamic_cast<ChasingEnemy*>(other)) {

        std::string gameOverString = "Game over! \n Score: " + std::to_string(score);

        SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_INFORMATION, "Game over", gameOverString.c_str(), nullptr);

        markCollected();
    }

}

void Player::render(SDL_Renderer* renderer) const {

    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderFillRect(renderer, &rect);

}