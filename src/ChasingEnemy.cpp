#include "ChasingEnemy.h"
#include "Player.h"
#include <cmath>

ChasingEnemy::ChasingEnemy(float x, float y, Player* player) : player(player) {
    rect = {x, y, 40.f, 40.f};
}

void ChasingEnemy::tick() {
    if (!player) return;

    // beräkna avstånd till spelare
    float distanceX = player->getRect().x - rect.x;
    float distanceY = player->getRect().y - rect.y;

    // sätt fiendens kurs mot spelarens pos
    float length = std::sqrt(distanceX*distanceX + distanceY*distanceY);
    if (length > 0) {
        rect.x += (distanceX /length) * speed;
        rect.y += (distanceY /length) * speed;
    }
}

void ChasingEnemy::render(SDL_Renderer* renderer) const {
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(renderer, &rect);
}