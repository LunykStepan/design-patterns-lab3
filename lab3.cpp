#include <iostream>
#include <vector>

#include "chain_of_responsibility.h"
#include "command.h"
#include "iterator.h"
#include "mediator.h"
#include "memento.h"
#include "observer.h"
#include "state.h"
#include "strategy.h"
#include "template_method.h"
#include "visitor.h"

int main() {

    std::cout << "=== Chain of Responsibility ===\n";

    LowHandler low;
    HighHandler high;

    low.setNext(&high);

    low.handle(5);
    low.handle(15);

    std::cout << "\n";

    std::cout << "=== Command ===\n";

    Light light;
    LightOnCommand lightCmd(&light);

    RemoteControl remote;
    remote.setCommand(&lightCmd);

    remote.pressButton();

    std::cout << "\n";

    std::cout << "=== Iterator ===\n";

    std::vector<int> data = { 1, 2, 3 };

    ConcreteIterator it(data);

    while (it.hasNext()) {
        std::cout << it.next() << " ";
    }

    std::cout << "\n\n";
    std::cout << "=== Mediator ===\n";

    ChatMediator mediator;

    User1 u1(&mediator);
    User2 u2(&mediator);

    mediator.setUser1(&u1);
    mediator.setUser2(&u2);

    u1.send("Hello from User1");
    u2.send("Hello from User2");

    std::cout << "\n";

    std::cout << "=== Memento ===\n";

    Originator originator;
    Caretaker caretaker;

    originator.setState("State A");
    caretaker.add(originator.save());

    originator.setState("State B");

    std::cout << "Current: " << originator.getState() << "\n";

    originator.restore(caretaker.get(0));

    std::cout << "Restored: " << originator.getState() << "\n\n";

    std::cout << "=== Observer ===\n";

    Subject subject;
    ConcreteObserver obs;

    subject.attach(&obs);
    subject.notify();

    std::cout << "\n";

    std::cout << "=== State ===\n";

    StateA a;
    StateB b;

    StateContext stateCtx(&a);

    stateCtx.request();
    stateCtx.request();
    stateCtx.request();

    std::cout << "\n";

    std::cout << "=== Strategy ===\n";

    StrategyA sa;
    StrategyB sb;

    StrategyContext stratCtx(&sa);

    stratCtx.run();

    stratCtx.setStrategy(&sb);

    stratCtx.run();

    std::cout << "\n";

    std::cout << "=== Template Method ===\n";

    ConcreteClass temp;

    temp.templateMethod();

    std::cout << "\n";

    std::cout << "=== Visitor ===\n";

    ConcreteElement element;
    ConcreteVisitor visitor;

    element.accept(&visitor);

    std::cout << "\n";

    std::cout << "=== Program finished ===\n";

    return 0;
}