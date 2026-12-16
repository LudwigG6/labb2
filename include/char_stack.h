#ifndef CHAR_STACK_H
#define CHAR_STACK_H

class CharStack {
public:
    CharStack() = default;
    ~CharStack();

    CharStack(const CharStack&) = delete;
    CharStack& operator=(const CharStack&) = delete;

    void push(char value);
    bool pop(char& result);
    bool peek(char& result) const;
    bool empty() const;

private:
    struct Node {
        char value;
        Node* next;
    };

    Node* top_ = nullptr;
};

#endif
