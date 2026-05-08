#pragma once
#include <string>
#include <vector>

class Memento {
    std::string state;

public:
    Memento(const std::string& s) : state(s) {}
    std::string getState() const { return state; }
};

class Originator {
    std::string state;

public:
    void setState(const std::string& s) { state = s; }
    std::string getState() const { return state; }

    Memento save() { return Memento(state); }
    void restore(const Memento& m) { state = m.getState(); }
};

class Caretaker {
    std::vector<Memento> history;

public:
    void add(const Memento& m) { history.push_back(m); }
    Memento get(int i) { return history[i]; }
};