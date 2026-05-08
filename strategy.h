#pragma once
#include <iostream>

class Strategy {
public:
    virtual ~Strategy() = default;
    virtual void execute() = 0;
};

class StrategyA : public Strategy {
public:
    void execute() override {
        std::cout << "Strategy A\n";
    }
};

class StrategyB : public Strategy {
public:
    void execute() override {
        std::cout << "Strategy B\n";
    }
};

class StrategyContext {
    Strategy* strategy;

public:
    StrategyContext(Strategy* s) : strategy(s) {}

    void setStrategy(Strategy* s) { strategy = s; }

    void run() {
        if (strategy) strategy->execute();
    }
};