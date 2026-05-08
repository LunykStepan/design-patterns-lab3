#pragma once
#include <iostream>

class State;

class StateContext {
    State* state;

public:
    StateContext(State* s) : state(s) {}

    void setState(State* s) { state = s; }
    void request();
};

class State {
public:
    virtual ~State() = default;
    virtual void handle(StateContext* ctx) = 0;
};

class StateA : public State {
public:
    void handle(StateContext* ctx) override;
};

class StateB : public State {
public:
    void handle(StateContext* ctx) override;
};
inline void StateA::handle(StateContext* ctx) {
    std::cout << "State A -> B\n";
    ctx->setState(new StateB());
}

inline void StateB::handle(StateContext* ctx) {
    std::cout << "State B -> A\n";
    ctx->setState(new StateA());
}

inline void StateContext::request() {
    if (state) state->handle(this);
}