#ifndef ANIMALSINERITANCEVIRTUAL_RABBIT_H
#define ANIMALSINERITANCEVIRTUAL_RABBIT_H
#include "herbivores.h"


class rabbit : public herbivores {
    double ear_length = 0.0;
    bool is_domestic = false;

public:
    rabbit(const std::string &name, int age, double weight,
           const std::string &habitat,
           const std::string &favourite_plant,
           int plants_eaten, double ear_length, bool is_domestic);

    void print() const override;

    void move() const override;

    void eat() const override;
};


#endif
