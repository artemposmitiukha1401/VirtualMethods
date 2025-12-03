#include "Snake.h"

#include <iostream>

Snake::Snake(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
             double length, const std::string& coloring) : Carnivores(name, age, weight, fang_length, speed, pack_hunter),
                                                    length(length), coloring(coloring) {
}

void Snake::Creep() const {
    std::cout << "Snake crept somewhere\n";
}

void Snake::Move() const {
    std::cout << "Snake moved somewhere\n";
}

void Snake::Print() const {
    Carnivores::Print();
    std::cout << "Length: " << length
    << "\nColoring: " << coloring << std::endl;
}

void Snake::Eat() const {
    std::cout << "Snake ate a mouse\n";
}

