#include "itcm/code_01ffd8f8.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0203de80.h"
#include "code_0208a664.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"

// non-matching: size: 4 bytes smaller (0x2c vs 0x30); 6 words differ (first +0x4)
struct Unk02027f7c *func_01ffdb08(s32 a0) {
    if (a0 >= 0 && a0 < 3) {
        return data_0214da84->mUnk_54[a0];
    }
    return 0;
}

// non-matching: size, frame: 48 bytes larger (0x240 vs 0x210); 93 words differ (first +0x4)
void func_01ffd8f8(void *a0, s32 a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    struct Unk020c95fcV *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;

    v1 = (struct Unk020c95fcV *) ((s16) a1 * (s16) 0x24 + *(s32 *) ((u8 *) a0 + 0x74));
    v2 = a4;
    func_020c95fc(v1, a2);
    *(s32 *) ((u8 *) v1 + 0x1c) = a5 << 0xc;
    *(u8 *) ((u8 *) v1 + 0x14) = a6;
    v3 = a7 + 1;
    *(u16 *) ((u8 *) v1 + 4) = 0;
    *(u16 *) ((u8 *) v1 + 6) = a8;
    switch (v3) {
        case 1:
            break;
        case 0:
            *(s32 *) ((u8 *) v1 + 0x20) = v2 << 0xc;
            break;
        case 2:
            *(s32 *) ((u8 *) v1 + 0x20) = *(s16 *) ((u8 *) v1 + 0x18) << 0xc;
            break;
        case 3:
            if (v2 == -1) {
                v4 = *(s32 *) ((u8 *) &data_0214da84);
                v5 = *(s32 *) ((u8 *) v4) * 0x10dcd + 1;
                v6 = (u32) (*(u16 *) ((u8 *) v1 + 0x18) * (u16) v5) >> 0x10 << 0x10;
                *(s32 *) ((u8 *) v4) = v5;
                v2 = v6 >> 0x10;
            }
            *(s32 *) ((u8 *) v1 + 0x20) = v2 << 0xc;
            break;
        default:
            *(s32 *) ((u8 *) v1 + 0x20) = a7 - 3 << 0xc;
            break;
    }
    for (v7 = 0; v7 < 2; v7++) {
        v8 = *(s16 *) ((u8 *) data_02139c70 + (v7 << 1) + (a1 << 2));
        if (v8 == -1) {
            break;
        }
        v9 = a5 < 0;
        func_0208aa80((struct Unk0208aa80Z *) ((s32) a0 + 0x95c), v8, a3, v9);
    }
    v10 = *(s16 *) ((u8 *) data_02139d94 + a1 * 0xc);
    v11 = a1 * 0xc + (s32) data_02139d94;
    v12 = 0;
    if (v10 == -1) {
        return;
    }
    do {
        if (*(s32 *) ((u8 *) a0 + (*(s16 *) ((u8 *) data_02139a84 + (v10 << 1)) << 2) + 0x17c) == 0) {
            func_01ffd8f8(a0, v10, a2, a3, v2, a5, a6, a7, a8);
        }
        v10 = *(s16 *) ((u8 *) v11 + (v12 << 1));
        v12++;
    } while (v10 != -1);
}
