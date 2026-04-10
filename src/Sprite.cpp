#include "Sprite.h"
#include <SDL3/SDL.h>


namespace engine {

bool Sprite::collidedWith(const Sprite* other) const {
    return SDL_HasRectIntersectionFloat(&rect, &other->rect);
}


} //namespace engine
