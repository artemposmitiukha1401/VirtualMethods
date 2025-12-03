#include "../include/Animal.h"
#include <iostream>

Animal::Animal(const std::string &name, int age, double weight) : name(name), age(age),
    weight(weight) {}

void Animal::Print() const {
    std::cout << "Age: " << age
            << "\nWeight: " << weight << std::endl;
}

