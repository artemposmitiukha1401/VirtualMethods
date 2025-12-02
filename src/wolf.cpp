#include "../include/wolf.h"

#include <iostream>

wolf::wolf(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
           int pack_size, double howl_volume, bool alpha)
    : carnivores(name, age, weight, fang_length, speed, pack_hunter), pack_size(pack_size), howl_volume(howl_volume),
      alpha(alpha) {
}

void wolf::print() const {
    carnivores::print();
    std::cout << "pack size: " << pack_size
    << "\nhowl volume: " << howl_volume
    << "\nappha: " << alpha << std::endl;

}

void wolf::eat() const {
    std::cout << "wolf ate a rabbit\n";
}

void wolf::move() const {
    std::cout << "wolf moved somewhere\n";
}
