#include "code_02062294.h"

s32 func_02062294(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = -1;
    do {
        v2 = *(s32 *) ((u8 *) a0);
        a0++;
        v1++;
    } while ((v2 & 0xff) != 0);
    return v1;
}
