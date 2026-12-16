#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <iosfwd>

class LinkedList {
public:
    LinkedList() = default;
    ~LinkedList();

    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;

    void push_front(int value);
    bool contains(int value) const;
    bool remove_first(int value);
    bool empty() const;
    void print(std::ostream& output) const;

private:
    struct Node {
        int value;
        Node* next;
    };

    Node* head_ = nullptr;
};

#endif
