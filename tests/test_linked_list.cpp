#include "linked_list.h"

#include <iostream>
#include <sstream>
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

std::string printed(const LinkedList& list) {
    std::ostringstream output;
    list.print(output);
    return output.str();
}

}

int main() {
    LinkedList list;
    expect(list.empty(), "En ny lista är tom");
    expect(!list.contains(4), "Sökning i tom lista returnerar false");
    expect(!list.remove_first(4), "Borttagning ur tom lista returnerar false");
    expect(printed(list).empty(), "En tom lista ger tom utskrift");

    list.push_front(10);
    expect(!list.empty(), "Listan är inte tom efter insättning");
    expect(list.contains(10), "Det enda värdet kan hittas");
    expect(printed(list) == "10", "En nod skrivs ut korrekt");

    list.push_front(20);
    list.push_front(30);
    list.push_front(20);
    expect(printed(list) == "20 30 20 10", "Flera noder skrivs ut i rätt ordning");
    expect(list.contains(30), "Ett värde i mitten kan hittas");
    expect(!list.contains(99), "Ett saknat värde ger false");

    expect(list.remove_first(20), "Första förekomsten kan tas bort");
    expect(printed(list) == "30 20 10", "Endast första förekomsten togs bort");
    expect(list.remove_first(10), "Sista noden kan tas bort");
    expect(printed(list) == "30 20", "Listan är korrekt efter borttagning av sista noden");
    expect(!list.remove_first(99), "Borttagning av saknat värde ger false");
    expect(printed(list) == "30 20", "Listan ändras inte vid misslyckad borttagning");

    expect(list.remove_first(30), "Första noden kan tas bort");
    expect(list.remove_first(20), "Sista kvarvarande noden kan tas bort");
    expect(list.empty(), "Listan är tom efter alla borttagningar");

    if (failed_tests == 0) {
        std::cout << "\nAlla tester är godkända\n";
        return 0;
    }

    std::cout << "\nAntal underkända tester: " << failed_tests << '\n';
    return 1;
}
