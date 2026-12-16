#ifndef PRINT_QUEUE_H
#define PRINT_QUEUE_H

#include <cstddef>

struct PrintJob {
    int id;
    int pages;
};

class PrintQueue {
public:
    PrintQueue() = default;
    ~PrintQueue();

    PrintQueue(const PrintQueue&) = delete;
    PrintQueue& operator=(const PrintQueue&) = delete;

    void enqueue(const PrintJob& job);
    bool dequeue(PrintJob& result);
    bool empty() const;
    std::size_t size() const;

private:
    struct Node {
        PrintJob job;
        Node* next;
    };

    Node* first_ = nullptr;
    Node* last_ = nullptr;
    std::size_t job_count_ = 0;
};

#endif
