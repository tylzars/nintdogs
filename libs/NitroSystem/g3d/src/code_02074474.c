#include "code_02074474.h"

// non-matching: size, frame: 20 bytes larger (0x8c vs 0x78); 23 words differ (first +0x0)
void func_02074474(u32 *a0, const NNSG3dAnmObj *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v7 = (s32) a1;
    if (v7 == 0) {
        return;
    }
    do {
        v1 = 0;
        v2 = *(u8 *) ((u8 *) v7 + 0x19);
        if (v2 > 0) {
            do {
                if ((*(u16 *) ((u8 *) v7 + (v1 << 1) + 0x1a) & 0x100) != 0) {
                    v3 = v1 >> 5;
                    v4 = v1 & 0x1f;
                    v5 = *(s32 *) ((u8 *) a0 + (v3 << 2));
                }
                v1++;
                if ((*(u16 *) ((u8 *) v7 + (v1 << 1) + 0x1a) & 0x100) != 0) {
                    *(s32 *) ((u8 *) a0 + (v3 << 2)) = v5 | (1 << v4);
                }
                v6 = *(u8 *) ((u8 *) v7 + 0x19);
            } while (v1 < v6);
        }
        v7 = *(s32 *) ((u8 *) v7 + 0x10);
    } while (v7 != 0);
}
