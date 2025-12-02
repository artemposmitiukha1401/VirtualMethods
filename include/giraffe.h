#ifndef ANIMALSINERITANCEVIRTUAL_GIRAFFE_H
#define ANIMALSINERITANCEVIRTUAL_GIRAFFE_H
#include <string>

#include "herbivores.h"


class giraffe : public herbivores {
    double neck_length = 0.0;
    int spots_count = 0;

public:
    giraffe(const std::string &name, int age, double weight,
            const std::string &habitat,
            const std::string &favourite_plant,
            int plants_eaten, double neck_length, int spots_count);

    void print() const override;

    void move() const override;

    void eat() const override;
};


#endif
