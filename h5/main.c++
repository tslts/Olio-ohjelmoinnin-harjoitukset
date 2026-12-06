#include <iostream>
#include "a.h"
#include "a2.h"

int main() {
	int a = 10;
    int* pointer = &a;
    int& refA = a;

    std::cout << "Muistipaikka refA: " << &refA << std::endl;
    std::cout << "Muistipaikka a: " << &a << std::endl;
    std::cout << "Muistipaikka pointer: " << pointer << std::endl;
    std::cout << "Arvo refA: " << refA << std::endl;

    *pointer = 11;
    std::cout << "Arvo a, kun pointer on muutettu: " << a << std::endl;

    refA = 12;
    std::cout << "Arvo a, kun refA on muutettu: " <<  a << std::endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    std::cout<<"objB: "<<objB.getInfo()<<std::endl;
    std::cout<<"objA1: "<<objA1.getBinfo()<<std::endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    std::cout<<"objB: "<<objB.getInfo()<<std::endl;
    std::cout<<"objA2 "<<objA2.getBinfo()<<std::endl;
    std::cout<<std::endl;
	return 0;
    // tehtävä vaati paljon palastelua logiikan osalta
}