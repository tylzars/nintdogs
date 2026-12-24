#include "code_020637b4.h"

void func_02063840(void) {
    struct Unk0214dfb0B *v1;

    v1 = data_0214dfb0;
    if (!v1) {
        return;
    }
    do {
        data_0214dfb0 = v1->mUnk_00;
        v1->mUnk_04(v1->mUnk_08, -1);
        v1 = data_0214dfb0;
    } while (v1);
}

// non-matching: size: strb and ldrb vs word loads and rotated word stores; 40 bytes smaller (0x64 vs 0x8c)
s32 func_020637b4(s32 a0, u8 *a1, u32 *a2) {
    u32 v2;
    u32 v1;

    v1 = *a2;
    for (v2 = 0; v2 < v1; v2++) {
        a1[v2] = SwiReadByte();
        if (a1[v2] == 0xd || a1[v2] == 0xa) {
            *a2 = v2 + 1;
            break;
        }
    }
    return 0;
}
