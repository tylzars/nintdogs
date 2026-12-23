#include "wide_string_functions.h"

// Number of u16 elements before the 0 terminator.
int wcslen(const u16 *string) {
    int length = -1;
    u16 character;

    do {
        character = *string++;
        length++;
    } while (character != 0);
    return length;
}
