#ifndef BIRD_H
#define BIRD_H

#include <iostream>

class bird {
public:
    virtual void eat() = 0;
    virtual void fly() = 0;
};

class sparrow : public bird {
public:
    void eat()   override {
        std::cout << "Sparrow is eating" << std::endl;
    }

    void fly() override {
        std::cout << "Sparrow is flying" << std::endl;
    }
};

class eagle : public bird {
public:
    void eat() override {
        std::cout << "Eagle is eating" << std::endl;
    }

    void fly() override {
        std::cout << "Eagle is flying" << std::endl;
    }
};

#endif // BIRD_H