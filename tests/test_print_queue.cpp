#include "print_queue.h"

#include <iostream>
#include <string>

namespace {

int failed_tests = 0;

void expect(bool condition, const std::string& description) {
    if (condition) {
        std::cout << "GODKÄNT: " << description << '\n';
    } else {
        std::cout << "FEL: " << description << '\n';
        ++failed_tests;
    }
}

}

int main() {
    PrintQueue queue;
    expect(queue.empty(), "En ny kö är tom");
    expect(queue.size() == 0, "En ny kö har storleken 0");

    PrintJob result{99, 99};
    expect(!queue.dequeue(result), "Uttag ur tom kö returnerar false");
    expect(result.id == 99 && result.pages == 99, "Resultatparametern lämnas oförändrad");

    queue.enqueue({1, 3});
    queue.enqueue({2, 8});
    expect(queue.size() == 2, "Kön rapporterar rätt storlek");
    expect(
        queue.dequeue(result) && result.id == 1 && result.pages == 3,
        "Första jobbet behandlas först"
    );
    expect(
        queue.dequeue(result) && result.id == 2 && result.pages == 8,
        "Andra jobbet behandlas därefter"
    );
    expect(queue.empty(), "Kön är tom efter uttagen");

    for (int id = 10; id < 30; ++id) {
        queue.enqueue({id, id + 1});
    }
    expect(queue.size() == 20, "Kön kan innehålla flera jobb");

    bool order_correct = true;
    for (int expected = 10; expected < 30; ++expected) {
        if (!queue.dequeue(result) || result.id != expected || result.pages != expected + 1) {
            order_correct = false;
            break;
        }
    }
    expect(order_correct, "FIFO-ordningen bevaras för flera jobb");
    expect(queue.empty(), "Kön är tom efter alla uttag");

    queue.enqueue({40, 4});
    expect(queue.dequeue(result) && result.id == 40, "Kön kan återanvändas efter att den tömts");
    expect(queue.empty() && queue.size() == 0, "Återanvänd kö får rätt tomt tillstånd");

    if (failed_tests == 0) {
        std::cout << "\nAlla tester är godkända\n";
        return 0;
    }

    std::cout << "\nAntal underkända tester: " << failed_tests << '\n';
    return 1;
}
