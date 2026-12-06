#include "wheel.h"


//alustajalistan opettelu tavallisen muuttujalistan sijaan
Wheel::Wheel()
    : size(0),
    type(""){
}

Wheel::Wheel(int size, std::string type)
    : size(size),
    type(type){
}

int Wheel::getSize(){
    return size;
}
void Wheel::setSize(int size){
    this->size = size;
}

std::string Wheel::getType(){
    return type;
}
void Wheel::setType(std::string type){
    this->type = type;
}