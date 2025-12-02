#ifndef ANIMALSINERITANCEVIRTUAL_ELEPHANT_H
#define ANIMALSINERITANCEVIRTUAL_ELEPHANT_H
#include "herbivores.h"


class elephant : public herbivores {
    double tusk_length = 0.0;
    double trunk_length = 0.0;

public:
    elephant(const std::string &name, int age, double weight,
             const std::string &habitat,
             const std::string &favourite_plant, int plants_eaten, double tusk_length, double trunk_length);

    void print() const override;

    void move() const override;

    void eat() const override;
};


#endif
