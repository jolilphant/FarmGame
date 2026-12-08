#include <iostream>
#include <raylib.h>
#include <string>
#include <vector>
#include "Animal.hpp"
#include "Farm.cpp"

using namespace std;



int main(void){

    Duck duck2("Donald", "assets\\duck.png", 50, 50, 2.3, 6);
    Duck duck1("Donald", "assets\\duck.png", 50, 50, 2.3, 6);
    Farm farm;


    cout << "Animal Farm" << endl;
    farm.addDuck(&duck1);
    farm.addDuck(&duck2);
    cout << "we have: "<< farm.countDucks() << " number of ducks" << endl;
    InitWindow(1000,800, "Drawing Animal");
    SetTargetFPS(60);

    Texture2D duck_texture = LoadTexture(duck1.pickPath.c_str());

    while(!WindowShouldClose()){
        BeginDrawing();

        ClearBackground(GREEN);
        DrawTexture(duck_texture, farm.getDuck(1)->pos[0], duck1.pos[1], WHITE);


        EndDrawing();
    }
    duck1.talk();


    return 0;
}