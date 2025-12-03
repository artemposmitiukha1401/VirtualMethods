#ifndef ANIMALSINERITANCEVIRTUAL_WOLF_H
#define ANIMALSINERITANCEVIRTUAL_WOLF_H
#include "Carnivores.h"
#include "Herbivores.h"


class Wolf : public Carnivores {
    int pack_size = 0;
    double howl_volume = 0.0;
    bool alpha = false;

public:
    Wolf(const std::string &name, int age, double weight, double fang_length, double speed, bool pack_hunter,
         int pack_size, double howl_volume, bool alpha);

    void Print() const override;

    void Eat() const override;

    void Move() const override;
};


#endif
