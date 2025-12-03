#include "../include/Carnivores.h"

#include <iostream>

Carnivores::Carnivores(const std::string &name, int age, double weight, double fang_length, double speed,
                       bool pack_hunter)
    : Animal(name, age, weight), fang_length(fang_length), speed(speed), pack_hunter(pack_hunter) {
}

void Carnivores::Print() const {
    Animal::Print();
    std::cout << "Fang length: " << fang_length
            << "\nSpeed: " << speed
            << "\nPack hunter: " << pack_hunter << "\n";
}

void Carnivores::Move() const {
    std::cout << "Carnivore is moving\n";
}

void Carnivores::Eat() const {
    std::cout << "Carnivore is eating\n";
}

