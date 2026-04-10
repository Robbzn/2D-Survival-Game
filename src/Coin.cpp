#include "Coin.h"

Coin::Coin(float x, float y) {
    rect = { x, y, 20.f, 20.f};
}

void Coin::render(SDL_Renderer* renderer) const {
    SDL_SetRenderDrawColor(renderer, 255, 215, 0, 255);
    SDL_RenderFillRect(renderer, &rect);
}