#pragma once
#include <iostream>
#include <string>

class BaseColleague;

class Mediator {
public:
    virtual ~Mediator() = default;
    virtual void send(const std::string& msg, BaseColleague* sender) = 0;
};

class BaseColleague {
protected:
    Mediator* mediator;

public:
    BaseColleague(Mediator* m) : mediator(m) {}
    virtual ~BaseColleague() = default;

    virtual void send(const std::string& msg) = 0;
    virtual void receive(const std::string& msg) = 0;
};

class ChatMediator : public Mediator {
    BaseColleague* user1 = nullptr;
    BaseColleague* user2 = nullptr;

public:
    void setUser1(BaseColleague* u) { user1 = u; }
    void setUser2(BaseColleague* u) { user2 = u; }

    void send(const std::string& msg, BaseColleague* sender) override;
};

class User1 : public BaseColleague {
public:
    User1(Mediator* m) : BaseColleague(m) {}

    void send(const std::string& msg) override {
        std::cout << "User1 sends: " << msg << "\n";
        mediator->send(msg, this);
    }

    void receive(const std::string& msg) override {
        std::cout << "User1 received: " << msg << "\n";
    }
};

class User2 : public BaseColleague {
public:
    User2(Mediator* m) : BaseColleague(m) {}

    void send(const std::string& msg) override {
        std::cout << "User2 sends: " << msg << "\n";
        mediator->send(msg, this);
    }

    void receive(const std::string& msg) override {
        std::cout << "User2 received: " << msg << "\n";
    }
};
inline void ChatMediator::send(const std::string& msg, BaseColleague* sender) {
    if (sender == user1 && user2)
        user2->receive(msg);
    else if (sender == user2 && user1)
        user1->receive(msg);
}