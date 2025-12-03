#include "../include/Shark.h"
#include <iostream>

Shark::Shark(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
             double fin_length, int teeth_count,
             double swim_depth)
    : Carnivores(name, age, weight, fang_length, speed, pack_hunter), fin_length(fin_length), teeth_count(teeth_count),
      swim_depth(swim_depth) {
}

void Shark::Print() const {
    Carnivores::Print();
    std::cout << "Fin length: " << fin_length
    << "\nTeeth count: " << teeth_count
    << "\nSwim depth: " << swim_depth;
}

void Shark::Move() const {
    std::cout << "Shark moved somewhere\n";
}

void Shark::Eat() const {
    std::cout << "Shark ate a fish\n";
}

void Shark::Swim() const {
    std::cout << "Shark swam somewhere\n";
}
