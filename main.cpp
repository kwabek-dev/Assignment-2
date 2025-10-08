#include <iostream>

#include "Single_Linked_List.h"
#include "Stack.h"
#include <vector>

// Helper function to print the stack
void print_stack(const Stack& stack) {
    if (stack.empty()) {
        std::cout << "Stack is empty." << std::endl;
        return;
    }
    Stack temp = stack;
    std::vector<int> vals;
    while (!temp.empty()) {
        vals.push_back(temp.top());
        temp.pop();
    }
    std::cout << "Stack (bottom to top): ";
    for (auto it = vals.rbegin(); it != vals.rend(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
}

// Helper function to print the stack


void print_linked_list_menu() {
    std::cout << "\n--- Singly Linked List Menu ---\n";
    std::cout << "1. Push Front\n";
    std::cout << "2. Push Back\n";
    std::cout << "3. Pop Front\n";
    std::cout << "4. Pop Back\n";
    std::cout << "5. Insert at Index\n";
    std::cout << "6. Remove at Index\n";
    std::cout << "7. Find Value\n";
    std::cout << "8. Show Front\n";
    std::cout << "9. Show Back\n";
    std::cout << "10. Show Size\n";
    std::cout << "11. Print List\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Select an option: ";
}

void print_stack_menu() {
    std::cout << "\n--- Stack Menu ---\n";
    std::cout << "1. Push\n";
    std::cout << "2. Pop\n";
    std::cout << "3. Top\n";
    std::cout << "4. Size\n";
    std::cout << "5. Average\n";
    std::cout << "6. Print Stack\n";
    std::cout << "0. Back to Main Menu\n";
    std::cout << "Select an option: ";
}

// Helper function to print the list
void print_list(const Single_Linked_List& list) {

#include <vector>

// Helper function to print the stack

    if (list.empty()) {
        std::cout << "List is empty." << std::endl;
        return;
    }
    // Since Single_Linked_List does not provide iterators, we use public methods
    // We'll make a copy and pop_front to print all elements
    Single_Linked_List temp = list;
    std::cout << "List: ";
    while (!temp.empty()) {
        std::cout << temp.front() << " ";
        temp.pop_front();
    }
    std::cout << std::endl;
}

int main() {
    while (true) {
        std::cout << "\n=== Main Menu ===\n";
        std::cout << "1. Singly Linked List Menu\n";
        std::cout << "2. Stack Menu\n";
        std::cout << "0. Exit\n";
        std::cout << "Select an option: ";
        int main_choice;
        std::cin >> main_choice;
        if (main_choice == 0) {
            std::cout << "Exiting..." << std::endl;
            break;
        } else if (main_choice == 1) {
            Single_Linked_List list;
            int choice;
            do {
                print_linked_list_menu();
                std::cin >> choice;
                switch (choice) {
                    case 1: {
                        int value;
                        std::cout << "Enter value to push front: ";
                        std::cin >> value;
                        list.push_front(value);
                        std::cout << "Pushed " << value << " to front.\n";
                        break;
                    }
                    case 2: {
                        int value;
                        std::cout << "Enter value to push back: ";
                        std::cin >> value;
                        list.push_back(value);
                        std::cout << "Pushed " << value << " to back.\n";
                        break;
                    }
                    case 3:
                        if (!list.empty()) {
                            list.pop_front();
                            std::cout << "Popped front.\n";
                        } else {
                            std::cout << "List is empty.\n";
                        }
                        break;
                    case 4:
                        if (!list.empty()) {
                            list.pop_back();
                            std::cout << "Popped back.\n";
                        } else {
                            std::cout << "List is empty.\n";
                        }
                        break;
                    case 5: {
                        int value;
                        size_t index;
                        std::cout << "Enter index to insert at: ";
                        std::cin >> index;
                        std::cout << "Enter value to insert: ";
                        std::cin >> value;
                        try {
                            list.insert(index, value);
                            std::cout << "Inserted " << value << " at index " << index << ".\n";
                        } catch (const std::exception& e) {
                            std::cout << "Error: " << e.what() << std::endl;
                        }
                        break;
                    }
                    case 6: {
                        size_t index;
                        std::cout << "Enter index to remove: ";
                        std::cin >> index;
                        if (list.remove(index)) {
                            std::cout << "Removed value at index " << index << ".\n";
                        } else {
                            std::cout << "Invalid index.\n";
                        }
                        break;
                    }
                    case 7: {
                        int value;
                        std::cout << "Enter value to find: ";
                        std::cin >> value;
                        size_t idx = list.find(value);
                        if (idx != static_cast<size_t>(-1)) {
                            std::cout << "Value found at index: " << idx << std::endl;
                        } else {
                            std::cout << "Value not found." << std::endl;
                        }
                        break;
                    }
                    case 8:
                        if (!list.empty())
                            std::cout << "Front: " << list.front() << std::endl;
                        else
                            std::cout << "List is empty." << std::endl;
                        break;
                    case 9:
                        if (!list.empty())
                            std::cout << "Back: " << list.back() << std::endl;
                        else
                            std::cout << "List is empty." << std::endl;
                        break;
                    case 10:
                        std::cout << "List size: " << list.size() << std::endl;
                        break;
                    case 11:
                        print_list(list);
                        break;
                    case 0:
                        std::cout << "Returning to main menu..." << std::endl;
                        break;
                    default:
                        std::cout << "Invalid option. Try again." << std::endl;
                }
            } while (choice != 0);
        } else if (main_choice == 2) {
            Stack stack;
            int choice;
            do {
                print_stack_menu();
                std::cin >> choice;
                switch (choice) {
                    case 1: {
                        int value;
                        std::cout << "Enter value to push: ";
                        std::cin >> value;
                        stack.push(value);
                        std::cout << "Pushed " << value << " onto stack.\n";
                        break;
                    }
                    case 2:
                        if (!stack.empty()) {
                            stack.pop();
                            std::cout << "Popped top of stack.\n";
                        } else {
                            std::cout << "Stack is empty.\n";
                        }
                        break;
                    case 3:
                        if (!stack.empty())
                            std::cout << "Top: " << stack.top() << std::endl;
                        else
                            std::cout << "Stack is empty." << std::endl;
                        break;
                    case 4:
                        std::cout << "Stack size: " << stack.size() << std::endl;
                        break;
                    case 5:
                        if (!stack.empty())
                            std::cout << "Average: " << stack.average() << std::endl;
                        else
                            std::cout << "Stack is empty." << std::endl;
                        break;
                    case 6:
                        print_stack(stack);
                        break;
                    case 0:
                        std::cout << "Returning to main menu..." << std::endl;
                        break;
                    default:
                        std::cout << "Invalid option. Try again." << std::endl;
                }
            } while (choice != 0);
        } else {
            std::cout << "Invalid option. Try again." << std::endl;
        }
    }
    return 0;
}
