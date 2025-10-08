#include "Single_Linked_List.h"
#include <iostream>

// Constructor
Single_Linked_List::Single_Linked_List() : head(nullptr), tail(nullptr), num_items(0) {}

// Destructor
Single_Linked_List::~Single_Linked_List() {
    while (!empty()) {
        pop_front();
    }
}

// Return whether list is empty
bool Single_Linked_List::empty() const {
    return num_items == 0;
}

// Return reference to front item
int& Single_Linked_List::front() {
    if (empty()) throw std::out_of_range("List is empty");
    return head->data;
}

// Return reference to back item
int& Single_Linked_List::back() {
    if (empty()) throw std::out_of_range("List is empty");
    return tail->data;
}

// Push item at front
void Single_Linked_List::push_front(const int& item) {
    Node* new_node = new Node(item, head);
    head = new_node;
    if (tail == nullptr)
        tail = head;
    ++num_items;
}

// Push item at back
void Single_Linked_List::push_back(const int& item) {
    Node* new_node = new Node(item);
    if (tail) {
        tail->next = new_node;
        tail = new_node;
    } else {
        head = tail = new_node;
    }
    ++num_items;
}

// Pop front item
void Single_Linked_List::pop_front() {
    if (empty()) throw std::out_of_range("List is empty");
    Node* old_head = head;
    head = head->next;
    delete old_head;
    if (head == nullptr)
        tail = nullptr;
    --num_items;
}

// Pop back item
void Single_Linked_List::pop_back() {
    if (empty()) throw std::out_of_range("List is empty");

    if (head == tail) {
        delete head;
        head = tail = nullptr;
    } else {
        Node* current = head;
        while (current->next != tail) {
            current = current->next;
        }
        delete tail;
        tail = current;
        tail->next = nullptr;
    }
    --num_items;
}

// Insert at index
void Single_Linked_List::insert(size_t index, const int& item) {
    if (index == 0) {
        push_front(item);
    } else if (index >= num_items) {
        push_back(item);
    } else {
        Node* current = head;
        for (size_t i = 0; i < index - 1; ++i) {
            current = current->next;
        }
        current->next = new Node(item, current->next);
        ++num_items;
    }
}

// Remove at index
bool Single_Linked_List::remove(size_t index) {
    if (index >= num_items)
        return false;

    if (index == 0) {
        pop_front();
    } else {
        Node* current = head;
        for (size_t i = 0; i < index - 1; ++i) {
            current = current->next;
        }
        Node* target = current->next;
        current->next = target->next;
        if (target == tail)
            tail = current;
        delete target;
        --num_items;
    }
    return true;
}

// Find item (return index or size of list if not found)
size_t Single_Linked_List::find(const int& item) const {
    Node* current = head;
    size_t index = 0;
    while (current) {
        if (current->data == item)
            return index;
        current = current->next;
        ++index;
    }
    return num_items; // not found
}

// Return number of elements
size_t Single_Linked_List::size() const {
    return num_items;
}
