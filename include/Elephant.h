#ifndef ANIMALSINERITANCEVIRTUAL_ELEPHANT_H
#define ANIMALSINERITANCEVIRTUAL_ELEPHANT_H
#include "Herbivores.h"


class Elephant : public Herbivores {
    double tusk_length = 0.0;
    double trunk_length = 0.0;

public:
    Elephant(const std::string &name, int age, double weight,
             const std::string &habitat,
             const std::string &favourite_plant, int plants_eaten, double tusk_length, double trunk_length);

    void Print() const override;

    void Move() const override;

    void Eat() const override;
};


#endif
