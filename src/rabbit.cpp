#include "../include/rabbit.h"
#include <iostream>

#include <ostream>

rabbit::rabbit(const std::string &name, int age, double weight, const std::string &habitat,
               const std::string &favourite_plant, int plants_eaten, double ear_length, bool is_domestic)
    : herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), ear_length(ear_length),
      is_domestic(is_domestic) {
}

void rabbit::print() const {
    herbivores::print();
    std::cout << "ear length: " << ear_length
            << "\nis domestic: " << is_domestic << std::endl;
}

void rabbit::move() const {
    std::cout << "rabit moved somewhere\n";
}

void rabbit::eat() const {
    std::cout << "rabit ate strawberry\n";
}
