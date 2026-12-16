#include "print_queue.h"
#include <stdio.h>

PrintQueue::~PrintQueue()
{
    while (first_ != nullptr)
    {
        Node *node_to_delete = first_;
        first_ = first_->next;
        delete node_to_delete;
    }
}

void PrintQueue::enqueue(const PrintJob &job)
{
    // TODO: Lägg jobbet sist i den länkade kön
    Node *new_node = new Node{job, nullptr};

    if (first_ == nullptr)
    {
        first_ = new_node;
        last_ = new_node;
    }
    else
    {
        last_->next = new_node;
        last_ = new_node;
    }

    ++job_count_;
}

bool PrintQueue::dequeue(PrintJob &result)
{
    // TODO: Hämta och ta bort jobbet först i kön
    // Lämna resultatparametern oförändrad om kön är tom
    if (first_ == nullptr)
    {
        return false;
    }
    Node *node_to_delete = first_;
    result = node_to_delete->job;
    first_ = first_->next;

    if (first_ == nullptr)
    {
        last_ = nullptr;
    }

    delete node_to_delete;
    --job_count_;
    return true;
}

bool PrintQueue::empty() const
{
    // TODO: Returnera true endast när kön är tom
    return first_ == nullptr;
}

std::size_t PrintQueue::size() const
{
    // TODO: Returnera antalet jobb i kön
    return job_count_;
}
