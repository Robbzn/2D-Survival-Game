#ifndef COIN_H
#define COIN_H

#include "Sprite.h"

class Coin : public engine::Sprite {
    public:
    Coin(float x, float y);

    void tick() override {}
    void render(SDL_Renderer* r) const override;
};


#endif