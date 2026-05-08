#pragma once
#include <vector>

class Iterator {
public:
    virtual ~Iterator() = default;
    virtual bool hasNext() = 0;
    virtual int next() = 0;
};

class ConcreteIterator : public Iterator {
    std::vector<int>& data;
    size_t index = 0;

public:
    ConcreteIterator(std::vector<int>& d) : data(d) {}

    bool hasNext() override {
        return index < data.size();
    }

    int next() override {
        return data[index++];
    }
};