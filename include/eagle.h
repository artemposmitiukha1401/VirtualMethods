#ifndef ANIMALSINERITANCEVIRTUAL_EAGLE_H
#define ANIMALSINERITANCEVIRTUAL_EAGLE_H
#include "carnivores.h"


class eagle : public carnivores {
    double wingspan = 0.0;
    double flight_altitude = 0.0;
    bool endangered = false;

public:
    eagle(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
          double wingspan, double flight_altitude, bool endangered);

    void print() const override;

    void eat() const override;

    void move() const override;

    void fly() const;
};


#endif
