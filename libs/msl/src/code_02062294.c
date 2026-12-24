#include "code_02062294.h"

s32 strlen(const void *string) {
    s32 v1;
    s32 v2;

    v1 = -1;
    do {
        v2 = *(s32 *) string;
        string = (u8 *) string + 1;
        v1++;
    } while ((v2 & 0xff) != 0);
    return v1;
}
