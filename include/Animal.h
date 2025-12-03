#ifndef ANIMALSINERITANCEVIRTUAL_ANIMAL_H
#define ANIMALSINERITANCEVIRTUAL_ANIMAL_H
#include <string>

#include "IAction.h"


class Animal : public IAction {
protected:
    std::string name;
    int age = 0;
    double weight = 0.0;

public:
    Animal(const std::string& name, int age, double weight);

    void Print() const override;

    void Move() const override = 0;

    void Eat() const override = 0;

    virtual ~Animal() = default;
};


#endif
