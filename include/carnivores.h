#ifndef ANIMALSINERITANCEVIRTUAL_CARNIVORES_H
#define ANIMALSINERITANCEVIRTUAL_CARNIVORES_H
#include "animal.h"


class carnivores : public animal {
    double fang_length = 0.0;
    double speed = 0;
    bool pack_hunter = false;

public:
    carnivores(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter);

    void print() const override;
    void move() const override;
    void eat() const override;
};


#endif
