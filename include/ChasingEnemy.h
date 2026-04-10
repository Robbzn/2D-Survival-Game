#ifndef CHASINGENEMY_H
#define CHASINGENEMY_H

#include "Sprite.h"

class Player;

class ChasingEnemy : public engine::Sprite {

    public:

    ChasingEnemy(float x, float y, Player* player);

    void tick() override;
    void render(SDL_Renderer* renderer) const override;

    private:
    Player* player;
    float speed = 1.5f;

};

#endif