#include "../include/elephant.h"

#include <iostream>
#include <ostream>

elephant::elephant(const std::string &name, int age, double weight, const std::string &habitat,
    const std::string &favourite_plant, int plants_eaten, double tusk_length, double trunk_length)
        : herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), tusk_length(tusk_length), trunk_length(trunk_length){
}

void elephant::print() const {
    herbivores::print();
    std::cout << "tusk length: " << tusk_length
            << "\ntrunk length: " << trunk_length << std::endl;
}

void elephant::move() const {
    std::cout << "elephant moved somewhere\n";
}

void elephant::eat() const {
    std::cout << "elephant ate a watermelon\n";
}
