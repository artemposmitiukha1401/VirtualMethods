#ifndef ANIMALSINERITANCEVIRTUAL_SHARK_H
#define ANIMALSINERITANCEVIRTUAL_SHARK_H
#include "Carnivores.h"

#include "ISwim.h"


class Shark : public Carnivores, public ISwim {
    double fin_length = 0.0;
    int teeth_count = 0;
    double swim_depth = 0.0;

public:
    Shark(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
          double fin_length, int teeth_count, double swim_depth);

    void Print() const override;

    void Move() const override;

    void Eat() const override;

    void Swim() const override;
};


#endif
