#include "../include/herbivores.h"
#include <iostream>

herbivores::herbivores(const std::string& name, int age, double weight, const std::string& habitat,
                       const std::string& favourite_plant, int plants_eaten)
    : animal(name, age, weight), habitat(habitat), favourite_plant(favourite_plant), plants_eaten(plants_eaten) {
}


void herbivores::print() const {
    animal::print();
    std::cout << "habitat: " << habitat
            << "\nfavourite plant: " << favourite_plant
            << "\nplnats eaten: " << plants_eaten << std::endl;
}

void herbivores::move() const {
    std::cout << "herbivore is moving\n";

}

void herbivores::eat() const {
    std::cout << "herbivore is eating\n";
}


