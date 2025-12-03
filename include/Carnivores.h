#ifndef ANIMALSINERITANCEVIRTUAL_CARNIVORES_H
#define ANIMALSINERITANCEVIRTUAL_CARNIVORES_H
#include "Animal.h"


class Carnivores : public Animal {
    double fang_length = 0.0;
    double speed = 0;
    bool pack_hunter = false;

public:
    Carnivores(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter);

    void Print() const override;
    void Move() const override;
    void Eat() const override;
};


#endif
