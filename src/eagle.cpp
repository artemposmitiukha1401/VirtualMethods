//
// Created by Artem Posmitiukha on 02.12.2025.
//

#include "../include/eagle.h"

#include <iostream>
#include <ostream>

eagle::eagle(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
             double wingspan, double flight_altitude, bool endangered)
    : carnivores(name, age, weight, fang_length, speed, pack_hunter), wingspan(wingspan),
      flight_altitude(flight_altitude), endangered(endangered) {
}

void eagle::print() const {
    carnivores::print();
    std::cout << "wingspan: " << wingspan
    << "\nflight altitude: " << flight_altitude
    << "\nendangered: " << endangered;
}

void eagle::eat() const {
    std::cout << "eagle ate a bunny\n";
}

void eagle::move() const {
    std::cout << "eagle moved somewhere\n";
}

void eagle::fly() const {
    std::cout << "eagle flew somewhere\n";
}

