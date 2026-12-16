#include "parentheses.h"
#include "char_stack.h"

bool are_parentheses_balanced(const std::string& text) {
    CharStack stack;

    for (char character : text) {
        if (character == '(' || character == '[' || character == '{') {
            stack.push(character);
            continue;
        }

        if (character == ')' || character == ']' || character == '}') {
            char opening = '\0';
            if (!stack.pop(opening)) {
                return false;
            }

            if ((character == ')' && opening != '(') ||
                (character == ']' && opening != '[') ||
                (character == '}' && opening != '{')) {
                return false;
            }
        }
    }

    return stack.empty();
}
