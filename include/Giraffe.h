#ifndef ANIMALSINERITANCEVIRTUAL_GIRAFFE_H
#define ANIMALSINERITANCEVIRTUAL_GIRAFFE_H
#include <string>

#include "Herbivores.h"


class Giraffe : public Herbivores {
    double neck_length = 0.0;
    int spots_count = 0;

public:
    Giraffe(const std::string &name, int age, double weight,
            const std::string &habitat,
            const std::string &favourite_plant,
            int plants_eaten, double neck_length, int spots_count);

    void Print() const override;

    void Move() const override;

    void Eat() const override;
};


#endif
