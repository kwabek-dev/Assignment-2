#ifndef STACK_H
#define STACK_H

#include <vector>
#include <stdexcept>

class Stack {
private:
    std::vector<int> data;

public:
    bool empty() const;
    void push(int value);
    void pop();
    int top() const;
    double average() const;
    size_t size() const;
};

#endif
//