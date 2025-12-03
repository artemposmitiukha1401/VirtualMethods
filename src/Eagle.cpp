#include "../include/Eagle.h"

#include <iostream>
#include <ostream>

Eagle::Eagle(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
             double wingspan, double flight_altitude, bool endangered)
    : Carnivores(name, age, weight, fang_length, speed, pack_hunter), wingspan(wingspan),
      flight_altitude(flight_altitude), endangered(endangered) {
}

void Eagle::Print() const {
    Carnivores::Print();
    std::cout << "Wingspan: " << wingspan
    << "\nFlight altitude: " << flight_altitude
    << "\nEndangered: " << endangered;
}

void Eagle::Eat() const {
    std::cout << "Eagle ate a bunny\n";
}

void Eagle::Move() const {
    std::cout << "Eagle moved somewhere\n";
}

void Eagle::Fly() const {
    std::cout << "Eagle flew somewhere\n";
}

