// main.cpp
// g++ main.cpp -o fast_pitch -lsfml-graphics -lsfml-window -lsfml-system -std=c++17

#include <SFML/Graphics.hpp>
#include <deque>
#include <cmath>

#include "./GameController.h"
#include "./GameWorld.h"



int main(int argc, char* argv[]) {
    auto* gw = new GameWorld();
    auto* gc = new GameController();

    gw->setController(gc);

    gc->run(argc, argv, gw);






    return EXIT_SUCCESS;
}
