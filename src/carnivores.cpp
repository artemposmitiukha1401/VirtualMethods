#include "../include/carnivores.h"

#include <iostream>

carnivores::carnivores(const std::string &name, int age, double weight, double fang_length, double speed,
                       bool pack_hunter)
    : animal(name, age, weight), fang_length(fang_length), speed(speed), pack_hunter(pack_hunter) {
}

void carnivores::print() const {
    animal::print();
    std::cout << "fang length: " << fang_length
            << "\nspeed: " << speed
            << "\npack hunter: " << pack_hunter << "\n";
}

void carnivores::move() const {
    std::cout << "carnivore is moving\n";
}

void carnivores::eat() const {
    std::cout << "carnivore is eating\n";
}

