#ifndef ANIMALSINERITANCEVIRTUAL_RABBIT_H
#define ANIMALSINERITANCEVIRTUAL_RABBIT_H
#include "Herbivores.h"


class Rabbit : public Herbivores {
    double ear_length = 0.0;
    bool is_domestic = false;

public:
    Rabbit(const std::string &name, int age, double weight,
           const std::string &habitat,
           const std::string &favourite_plant,
           int plants_eaten, double ear_length, bool is_domestic);

    void Print() const override;

    void Move() const override;

    void Eat() const override;
};


#endif
