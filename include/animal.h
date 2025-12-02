#ifndef ANIMALSINERITANCEVIRTUAL_ANIMAL_H
#define ANIMALSINERITANCEVIRTUAL_ANIMAL_H
#include <string>


class animal {
protected:
    std::string name;
    int age = 0;
    double weight = 0.0;

public:
    animal(const std::string& name, int age, double weight);

    virtual void print() const = 0;

    virtual void move() const = 0;

    virtual void eat() const = 0;

    virtual ~animal() = default;
};


#endif
