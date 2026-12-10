#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

static bool isMatchingPair(char opening, char closing)
{
    return (opening == '(' && closing == ')') ||
           (opening == '[' && closing == ']') ||
           (opening == '{' && closing == '}');
}

bool isValid(char* s)
{
    if (s == NULL) {
        return false;
    }

    size_t length = strlen(s);
    if (length == 0) {
        return true;
    }

    char* stack = malloc(length * sizeof(*stack));
    if (stack == NULL) {
        return false;
    }

    size_t stackSize = 0;
    for (size_t i = 0; i < length; ++i) {
        char current = s[i];
        if (current == '(' || current == '[' || current == '{') {
            stack[stackSize] = current;
            ++stackSize;
        } else {
            if (stackSize == 0 ||
                !isMatchingPair(stack[stackSize - 1], current)) {
                free(stack);
                return false;
            }
            --stackSize;
        }
    }

    bool valid = stackSize == 0;
    free(stack);
    return valid;
}
