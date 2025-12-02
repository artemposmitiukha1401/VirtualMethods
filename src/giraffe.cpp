#include "../include/giraffe.h"

#include <iostream>

giraffe::giraffe(const std::string &name, int age, double weight, const std::string &habitat,
                 const std::string &favourite_plant, int plants_eaten, double neck_length, int spots_count)
    : herbivores(name, age, weight, habitat, favourite_plant, plants_eaten), neck_length(neck_length),
      spots_count(spots_count) {
}

void giraffe::print() const {
    herbivores::print();
    std::cout << "neck length: " << neck_length
            << "\nspots count: " << spots_count << std::endl;
}

void giraffe::move() const {
    std::cout << "giraffe moved somewhere\n";
}

void giraffe::eat() const {
    std::cout << "giraffe ate a pineapple\n";
}
