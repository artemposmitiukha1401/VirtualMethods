#include "../include/Elephant.h"

#include <iostream>
#include <ostream>

Elephant::Elephant(const std::string &name, int age, double weight, const std::string &habitat,
    const std::string &favourite_plant, int plants_eaten, double tusk_length, double trunk_length)
        : Herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), tusk_length(tusk_length), trunk_length(trunk_length){
}

void Elephant::Print() const {
    Herbivores::Print();
    std::cout << "Tusk length: " << tusk_length
            << "\nTrunk length: " << trunk_length << std::endl;
}

void Elephant::Move() const {
    std::cout << "Elephant moved somewhere\n";
}

void Elephant::Eat() const {
    std::cout << "Elephant ate a watermelon\n";
}
