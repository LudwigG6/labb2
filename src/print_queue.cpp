#include "print_queue.h"
#include <stdio.h>

PrintQueue::~PrintQueue() {
    while (first_ != nullptr) {
        Node* node_to_delete = first_;
        first_ = first_->next;
        delete node_to_delete;
    }
}

void PrintQueue::enqueue(const PrintJob& job) {
    printf("TEST");
    printf("TEST");
    (void)job;
}

bool PrintQueue::dequeue(PrintJob& result) {
    // TODO: Hämta och ta bort jobbet först i kön
    // Lämna resultatparametern oförändrad om kön är tom
    (void)result;
    return false;
}

bool PrintQueue::empty() const {
    // TODO: Returnera true endast när kön är tom
    return true;
}

std::size_t PrintQueue::size() const {
    // TODO: Returnera antalet jobb i kön
    return 0;
}
