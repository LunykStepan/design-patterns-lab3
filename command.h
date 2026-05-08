#pragma once
#include <iostream>

class Command {
public:
    virtual ~Command() = default;
    virtual void execute() = 0;
};

class Light {
public:
    void on() {
        std::cout << "Light ON\n";
    }
};

class LightOnCommand : public Command {
    Light* light;

public:
    LightOnCommand(Light* l) : light(l) {}

    void execute() override {
        light->on();
    }
};

class RemoteControl {
    Command* command = nullptr;

public:
    void setCommand(Command* c) { command = c; }

    void pressButton() {
        if (command) command->execute();
    }
};