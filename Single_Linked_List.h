#ifndef SINGLE_LINKED_LIST_H
#define SINGLE_LINKED_LIST_H

#include <cstddef>
#include <stdexcept>

// A singly linked list for integers
class Single_Linked_List {
private:
    struct Node {
        int data;
        Node* next;
        Node(int d, Node* n = nullptr) : data(d), next(n) {}
    };

    Node* head;
    Node* tail;
    size_t num_items;

public:
    // Constructor & Destructor
    Single_Linked_List();
    ~Single_Linked_List();

    // Basic operations
    bool empty() const;
    int& front();
    int& back();

    void push_front(const int& item);
    void push_back(const int& item);
    void pop_front();
    void pop_back();

    void insert(size_t index, const int& item);
    bool remove(size_t index);
    size_t find(const int& item) const;
    size_t size() const;
};

#endif
