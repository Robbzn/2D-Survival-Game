#ifndef SPRITE_H
#define SPRITE_H

#include <SDL3/SDL.h>

namespace engine {

class Sprite {

    public:

    virtual ~Sprite() = default;

    //loop
    virtual void tick() = 0;
    virtual void render(SDL_Renderer* renderer) const = 0;

    //inputs
    virtual void onKeyDown(const SDL_Event&) {}
    virtual void onKeyUp(const SDL_Event&) {}

    //hämta objektets/spritens pos/storlek
    const SDL_FRect& getRect() const { return rect;}

    //kollision
    bool collidedWith(const Sprite* other) const;
    virtual void onCollisionWith(Sprite* other) {}

    //check om objekt har krockat
    bool isCollected() const { return collected; }
    void markCollected() { collected = true; }

    Sprite(const Sprite&) = delete;
    Sprite& operator=(const Sprite&) = delete;

    protected:

    bool collected = false;
    Sprite() = default;
    SDL_FRect rect;
};

} //namespace engine



#endif