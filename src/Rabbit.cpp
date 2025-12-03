#include "../include/Rabbit.h"
#include <iostream>

#include <ostream>

Rabbit::Rabbit(const std::string &name, int age, double weight, const std::string &habitat,
               const std::string &favourite_plant, int plants_eaten, double ear_length, bool is_domestic)
    : Herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), ear_length(ear_length),
      is_domestic(is_domestic) {
}

void Rabbit::Print() const {
    Herbivores::Print();
    std::cout << "Ear length: " << ear_length
            << "\nIs domestic: " << is_domestic << std::endl;
}

void Rabbit::Move() const {
    std::cout << "Rabit moved somewhere\n";
}

void Rabbit::Eat() const {
    std::cout << "Rabit ate strawberry\n";
}
