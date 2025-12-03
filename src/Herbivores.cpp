#include "../include/Herbivores.h"
#include <iostream>

Herbivores::Herbivores(const std::string& name, int age, double weight, const std::string& habitat,
                       const std::string& favourite_plant, int plants_eaten)
    : Animal(name, age, weight), habitat(habitat), favourite_plant(favourite_plant), plants_eaten(plants_eaten) {
}


void Herbivores::Print() const {
    Animal::Print();
    std::cout << "habitat: " << habitat
            << "\nfavourite plant: " << favourite_plant
            << "\nplnats eaten: " << plants_eaten << std::endl;
}

void Herbivores::Move() const {
    std::cout << "herbivore is moving\n";

}

void Herbivores::Eat() const {
    std::cout << "herbivore is eating\n";
}


