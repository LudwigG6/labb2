#include "char_stack.h"
#include "parentheses.h"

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
    CharStack stack;
    expect(stack.empty(), "En ny stack är tom");

    char result = 'x';
    expect(!stack.peek(result), "peek returnerar false för tom stack");
    expect(result == 'x', "peek lämnar resultatparametern oförändrad för tom stack");
    expect(!stack.pop(result), "pop returnerar false för tom stack");
    expect(result == 'x', "pop lämnar resultatparametern oförändrad för tom stack");

    stack.push('a');
    stack.push('b');
    stack.push('c');
    expect(!stack.empty(), "Stacken är inte tom efter push");
    expect(stack.peek(result) && result == 'c', "peek läser det översta värdet");
    expect(stack.peek(result) && result == 'c', "peek tar inte bort värdet");
    expect(stack.pop(result) && result == 'c', "Första pop följer LIFO");
    expect(stack.pop(result) && result == 'b', "Andra pop följer LIFO");
    expect(stack.pop(result) && result == 'a', "Tredje pop följer LIFO");
    expect(stack.empty(), "Stacken är tom efter alla pop-operationer");

    expect(are_parentheses_balanced(""), "Tom text är balanserad");
    expect(are_parentheses_balanced("text utan parenteser"), "Text utan parenteser är balanserad");
    expect(are_parentheses_balanced("()[]{}"), "Separata parentespar är balanserade");
    expect(are_parentheses_balanced("([{}])"), "Nästlade parenteser är balanserade");
    expect(are_parentheses_balanced("sensor[2] = (value + 1)"), "Övriga tecken ignoreras");
    expect(!are_parentheses_balanced("("), "En öppnande parentes utan avslutning underkänns");
    expect(!are_parentheses_balanced(")"), "En avslutande parentes utan öppning underkänns");
    expect(!are_parentheses_balanced("([)]"), "Felaktigt nästlade parenteser underkänns");
    expect(!are_parentheses_balanced("{[}"), "Fel typ av avslutande parentes underkänns");

    if (failed_tests == 0) {
        std::cout << "\nAlla tester är godkända\n";
        return 0;
    }

    std::cout << "\nAntal underkända tester: " << failed_tests << '\n';
    return 1;
}
