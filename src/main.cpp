#include "linked_list.h"
#include "parentheses.h"
#include "print_queue.h"

#include <iostream>

int main() {
    LinkedList list;
    list.push_front(30);
    list.push_front(20);
    list.push_front(10);
    std::cout << "Lista: ";
    list.print(std::cout);
    std::cout << '\n';

    const char* text = "sensor[2] = (value + 1)";
    std::cout << "Parenteser i '" << text << "': "
              << (are_parentheses_balanced(text) ? "balanserade" : "inte balanserade")
              << '\n';

    PrintQueue queue;
    queue.enqueue({101, 3});
    queue.enqueue({102, 8});
    PrintJob job{};
    std::cout << "Utskriftsordning:";
    while (queue.dequeue(job)) {
        std::cout << ' ' << job.id;
    }
    std::cout << '\n';
}
