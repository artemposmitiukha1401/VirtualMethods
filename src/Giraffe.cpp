#include "../include/Giraffe.h"

#include <iostream>

Giraffe::Giraffe(const std::string &name, int age, double weight, const std::string &habitat,
                 const std::string &favourite_plant, int plants_eaten, double neck_length, int spots_count)
    : Herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), neck_length(neck_length),
      spots_count(spots_count) {
}

void Giraffe::Print() const {
    Herbivores::Print();
    std::cout << "Neck length: " << neck_length
            << "\nSpots count: " << spots_count << std::endl;
}

void Giraffe::Move() const {
    std::cout << "Giraffe moved somewhere\n";
}

void Giraffe::Eat() const {
    std::cout << "Giraffe ate a pineapple\n";
}
