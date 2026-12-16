#include "linked_list.h"

#include <ostream>

LinkedList::~LinkedList()
{
    while (head_ != nullptr)
    {
        Node *node_to_delete = head_;
        head_ = head_->next;
        delete node_to_delete;
    }
}

void LinkedList::push_front(int value)
{
    // TODO: Skapa en nod och lägg den först i listan
    Node *new_node = new Node{value, head_};
    head_ = new_node;
    (void)value;
}

bool LinkedList::contains(int value) const
{
    // TODO: Sök från första till sista nod
    Node *current = head_;

    while (current != nullptr)
    {
        if (current->value == value)
        {
            return true;
        }
        current = current->next;
    }
    (void)value;
    return false;
}

bool LinkedList::remove_first(int value)
{
    // TODO: Ta bort den första noden med det angivna värdet

    Node *previous = nullptr;
    Node *current = head_;

    while (current != nullptr)
    {
        if (current->value == value)
        {
            if (previous == nullptr)
            {
                head_ = current->next;
            }
            else
            {
                previous->next = current->next;
            }

            delete current;
            return true;
        }

        previous = current;
        current = current->next;
    }

    return false;
    (void)value;
}

bool LinkedList::empty() const
{
    // TODO: Returnera true endast när listan är tom
    return head_ == nullptr;
}

void LinkedList::print(std::ostream &output) const
{
    Node *current = head_;
    bool first = true;

    while (current != nullptr)
    {
        if (!first)
        {
            output << ' ';
        }

        output << current->value;
        first = false;
        current = current->next;
    }
}
