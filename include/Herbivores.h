#ifndef ANIMALSINERITANCEVIRTUAL_HERBIVORES_H
#define ANIMALSINERITANCEVIRTUAL_HERBIVORES_H
#include "Animal.h"


class Herbivores : public Animal {
protected:
    std::string habitat;
    std::string favourite_plant;
    int plants_eaten = 0;

public:
    Herbivores(const std::string &name, int age, double weight, const std::string &habitat,
               const std::string &favourite_plant,
               int plants_eaten);

    void Print() const override;
    void Move() const override;
    void Eat() const override;
};


#endif
