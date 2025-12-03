#ifndef ANIMALSINERITANCEVIRTUAL_SNAKE_H
#define ANIMALSINERITANCEVIRTUAL_SNAKE_H
#include "../include/Carnivores.h"
#include "../include/ICreep.h"

class Snake : public Carnivores, public ICreep {
    double length = 0.0;
    std::string coloring;

public:
    Snake(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
          double length, const std::string& coloring);

    void Creep() const override;

    void Move() const override;

    void Print() const override;

    void Eat() const override;
};


#endif
