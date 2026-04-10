#ifndef ENEMY_H
#define ENEMY_H

#include "Sprite.h"
#include <SDL3/SDL.h>

class Enemy : public engine::Sprite {

    public:

    Enemy(float x, float y);

    void tick() override;
    void render(SDL_Renderer* renderer) const override;

    private:
    float velocityX =2.f;
    float velocityY =2.f;
};


#endif