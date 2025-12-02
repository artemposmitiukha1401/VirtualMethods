#include "../include/animal.h"
#include <iostream>

animal::animal(const std::string &name, int age, double weight) : name(name), age(age),
    weight(weight) {}

void animal::print() const {
    std::cout << "age: " << age
            << "\nweight: " << weight << std::endl;
}

