#pragma once
#include <iostream>

class Handler {
protected:
    Handler* next = nullptr;

public:
    virtual ~Handler() = default;

    void setNext(Handler* n) { next = n; }

    virtual void handle(int request) {
        if (next) next->handle(request);
    }
};

class LowHandler : public Handler {
public:
    void handle(int request) override {
        if (request < 10)
            std::cout << "LowHandler handled: " << request << "\n";
        else
            Handler::handle(request);
    }
};

class HighHandler : public Handler {
public:
    void handle(int request) override {
        std::cout << "HighHandler handled: " << request << "\n";
    }
};