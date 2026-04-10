#include "Enemy.h"
#include "Player.h"

Enemy::Enemy(float x, float y) {

    rect = {x, y, 40.f, 40.f};

}

void Enemy::tick() {
    rect.x += velocityX;
    rect.y += velocityY;

    //om träffar horisontell kant
    if(rect.x < 0 || rect.x + rect.w > 800) {
        velocityX = -velocityX;
    }

    //om träffar vertikal kant
    if(rect.y < 0 || rect.y + rect.h > 600) {
        velocityY= -velocityY;
    }

}

void Enemy::render(SDL_Renderer* renderer) const {
    SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255); //röd
    SDL_RenderFillRect(renderer, &rect);
}