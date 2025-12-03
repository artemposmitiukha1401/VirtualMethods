#include "../include/Wolf.h"

#include <iostream>

Wolf::Wolf(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
           int pack_size, double howl_volume, bool alpha)
    : Carnivores(name, age, weight, fang_length, speed, pack_hunter), pack_size(pack_size), howl_volume(howl_volume),
      alpha(alpha) {
}

void Wolf::Print() const {
    Carnivores::Print();
    std::cout << "Pack size: " << pack_size
    << "\nHowl volume: " << howl_volume
    << "\nAlpha: " << alpha << std::endl;

}

void Wolf::Eat() const {
    std::cout << "Wolf ate a rabbit\n";
}

void Wolf::Move() const {
    std::cout << "Wolf moved somewhere\n";
}
