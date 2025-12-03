#ifndef ANIMALSINERITANCEVIRTUAL_EAGLE_H
#define ANIMALSINERITANCEVIRTUAL_EAGLE_H
#include "Carnivores.h"
#include "IFly.h"


class Eagle : public Carnivores, public IFly {
    double wingspan = 0.0;
    double flight_altitude = 0.0;
    bool endangered = false;

public:
    Eagle(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
          double wingspan, double flight_altitude, bool endangered);

    void Print() const override;

    void Eat() const override;

    void Move() const override;

    void Fly() const override;
};


#endif
