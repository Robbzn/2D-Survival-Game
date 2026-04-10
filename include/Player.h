#ifndef PLAYER_H
#define PLAYER_H

#include "Sprite.h"
#include <SDL3/SDL.h>

class Player final : public engine::Sprite {

    public:
    Player();

    //loop
    void tick() override;
    void render(SDL_Renderer* renderer) const override;

    //input
    void onKeyDown(const SDL_Event& e) override;
    void onKeyUp(const SDL_Event& e) override;

    //kollision
    void onCollisionWith(engine::Sprite* other) override;

    //poäng
    int getScore() const { return score; }

    private:
    float velocityX = 0.f;
    float velocityY = 0.f;
    int score = 0;

};


#endif