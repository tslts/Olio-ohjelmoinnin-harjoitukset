#include "engine.h"

Engine::Engine(){
    horsepower = 0;
    displacement = 0.0;
}
// parametrit eri nimillä kuin jäsenmuuttujat selkeyttävät itselleni
Engine::Engine(int hp, double disp){
    this->horsepower = hp;
    this->displacement = disp;
}

int Engine::getHorsepower(){
    return horsepower;
}
void Engine::setHorsepower(int hp){
    this->horsepower = hp;
}

double Engine::getDisplacement(){
    return displacement;
}
void Engine::setDisplacement(double disp){
    this->displacement = disp;
}