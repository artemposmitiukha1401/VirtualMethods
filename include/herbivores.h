#ifndef ANIMALSINERITANCEVIRTUAL_HERBIVORES_H
#define ANIMALSINERITANCEVIRTUAL_HERBIVORES_H
#include "Animal.h"


class herbivores : public animal {
protected:
    std::string habitat;
    std::string favourite_plant;
    int plants_eaten = 0;

public:
    herbivores(const std::string &name, int age, double weight, const std::string &habitat,
               const std::string &favourite_plant,
               int plants_eaten);

    void print() const override;
    void move() const override;
    void eat() const override;
};


#endif
