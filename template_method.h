#pragma once
#include <iostream>

class AbstractClass {
public:
    virtual ~AbstractClass() = default;

    void templateMethod() {
        step1();
        step2();
    }

    virtual void step1() = 0;
    virtual void step2() = 0;
};

class ConcreteClass : public AbstractClass {
public:
    void step1() override {
        std::cout << "Step1\n";
    }

    void step2() override {
        std::cout << "Step2\n";
    }
};