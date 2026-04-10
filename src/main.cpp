#include "GameEngine.h"
#include "Player.h"
#include "Coin.h"
#include "Enemy.h"
#include "ChasingEnemy.h"
#include <memory>


int main() {

    engine::GameEngine engine(800, 600);

    bool useGameChasingEnemy = true;

    //spelare
    auto player = std::make_unique<Player>();
    Player* playerPos = player.get();

    engine.addSprite(std::move(player));

    //coins
    engine.spawnRandomCoin();
    engine.spawnRandomCoin();
    engine.spawnRandomCoin();

    //fiende
    if (useGameChasingEnemy) {
        engine.addSprite(std::make_unique<ChasingEnemy>(600.f, 100.f, playerPos));
    } else {
        engine.addSprite(std::make_unique<Enemy>(600.f, 100.f));
        engine.addSprite(std::make_unique<Enemy>(200.f, 400.f));
    }

    engine.run();
    return 0;
}