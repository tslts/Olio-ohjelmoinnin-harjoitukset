#include <iostream>
#include "car.h"

Car::Car(){
}
Car::Car(std::string model, std::string brand){
    this->model = model;
    this->brand = brand;
}

void Car::setEngine(){
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}
void Car::setWheels(){
    objWheel1.setSize(17);
    objWheel2.setSize(17);
    objWheel3.setSize(17);
    objWheel4.setSize(17);
    objWheel1.setType("kesärengas");
    objWheel2.setType("kesärengas");
    objWheel3.setType("kesärengas");
    objWheel4.setType("kesärengas");
}

void Car::setBrand(std::string brand){
    this->brand=brand;
}
std::string Car::getBrand(){
    return brand;
}

void Car::setModel(std::string model){
    this->model=model;
}
std::string Car::getModel(){
    return model;
}

void Car::printDetails(){
    std::cout << "Auto: " << brand << " " << model << std::endl;
    std::cout << "Moottori: " << objEngine.getHorsepower() << ", " << objEngine.getDisplacement() << " litraa" << std::endl;
    std::cout << "Rengas 1: " << objWheel1.getSize() << " tuumaa, " << objWheel1.getType() << std::endl;
    std::cout << "Rengas 2: " << objWheel2.getSize() << " tuumaa, " << objWheel2.getType() << std::endl;
    std::cout << "Rengas 3: " << objWheel3.getSize() << " tuumaa, " << objWheel3.getType() << std::endl;
    std::cout << "Rengas 4: " << objWheel4.getSize() << " tuumaa, " << objWheel4.getType() << std::endl;
}