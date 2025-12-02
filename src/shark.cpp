#include "../include/shark.h"
#include <iostream>

shark::shark(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
             double fin_length, int teeth_count,
             double swim_depth)
    : carnivores(name, age, weight, fang_length, speed, pack_hunter), fin_length(fin_length), teeth_count(teeth_count),
      swim_depth(swim_depth) {
}

void shark::print() const {
    carnivores::print();
    std::cout << "fin length: " << fin_length
    << "\nteech count: " << teeth_count
    << "\nswim depth: " << swim_depth;
}

void shark::move() const {
    std::cout << "shark moved somewhere\n";
}

void shark::eat() const {
    std::cout << "shark ate a fish\n";
}
