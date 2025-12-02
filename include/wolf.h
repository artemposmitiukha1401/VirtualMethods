#ifndef ANIMALSINERITANCEVIRTUAL_WOLF_H
#define ANIMALSINERITANCEVIRTUAL_WOLF_H
#include "carnivores.h"
#include "herbivores.h"


class wolf : public carnivores {
    int pack_size = 0;
    double howl_volume = 0.0;
    bool alpha = false;

public:
    wolf(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
         int pack_size, double howl_volume, bool alpha);

    void print() const override;

    void eat() const override;

    void move() const override;
};


#endif
