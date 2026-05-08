#pragma once
#include <iostream>

class ConcreteElement;

class Visitor {
public:
    virtual ~Visitor() = default;
    virtual void visit(ConcreteElement* e) = 0;
};

class Element {
public:
    virtual ~Element() = default;
    virtual void accept(Visitor* v) = 0;
};

class ConcreteElement : public Element {
public:
    void accept(Visitor* v) override {
        v->visit(this);
    }

    void operation() {
        std::cout << "Element operation\n";
    }
};

class ConcreteVisitor : public Visitor {
public:
    void visit(ConcreteElement* e) override {
        std::cout << "Visitor working\n";
        e->operation();
    }
};