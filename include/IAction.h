#ifndef ANIMALSINERITANCEVIRTUAL_ACTION_H
#define ANIMALSINERITANCEVIRTUAL_ACTION_H

struct IAction {
    virtual void Move() const = 0;

    virtual void Eat() const = 0;

    virtual void Print() const = 0;
};


#endif
