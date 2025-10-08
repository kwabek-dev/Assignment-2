#include "Stack.h"

// Check if stack is empty
bool Stack::empty() const {
    return data.empty();
}

// Push element on top
void Stack::push(int value) {
    data.push_back(value);
}

// Pop element from top
void Stack::pop() {
    if (empty()) throw std::out_of_range("Stack is empty");
    data.pop_back();
}

// Get top element
int Stack::top() const {
    if (empty()) throw std::out_of_range("Stack is empty");
    return data.back();
}

// Get number of elements
size_t Stack::size() const {
    return data.size();
}

// Compute average of stack elements
double Stack::average() const {
    if (empty()) throw std::out_of_range("Stack is empty");
    int sum = 0;
    for (int val : data) sum += val;
    return static_cast<double>(sum) / data.size();
}
