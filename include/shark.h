#ifndef ANIMALSINERITANCEVIRTUAL_SHARK_H
#define ANIMALSINERITANCEVIRTUAL_SHARK_H
#include "carnivores.h"
#include "eagle.h"


class shark : public carnivores {
    double fin_length = 0.0;
    int teeth_count = 0;
    double swim_depth = 0.0;

public:
    shark(const std::string &name, int age, double weight,  double fang_length, double speed, bool pack_hunter,  double fin_length, int teeth_count, double swim_depth);

    void print() const override;

    void move() const override;

    void eat() const override;
};


#endif
