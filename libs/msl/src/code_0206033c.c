#include "code_0206033c.h"

#include "code_020609e8.h"

char data_0213c9f8[8] = "0x0p0";

char *func_0206033c(double a0, char *a1, Unk0205ee34 a2) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unk020622f4A b7;
    Unk0205ee34 b8;
    struct Unk02063494Z b9;
    s32 i;
    u8 v10;
    u8 *b2;
    u32 v6;
    u8 *v11;
    char *v12;
    u8 v13;
    s32 v14;
    s32 v5;

    v1 = a2.mUnk_0C;
    v2 = a2.mUnk_05;
    v3 = a2.mUnk_03;
    v4 = a2.mUnk_01;
    if (v1 > 509) {
        return 0;
    }
    b7.mUnk_00 = 0;
    b7.mUnk_02 = 32;
    func_020626bc(&b7, a0, &b9);
    if (0.0 == func_020622f4(a0)) {
        v12 = a1 - 6;
        func_02062130(v12, data_0213c9f8);
        return v12;
    }
    if (b9.mUnk_05[0] == 'I') {
        if (b9.mUnk_00 != 0) {
            v12 = a1 - 5;
            if (v2 == 'A') {
                func_02062130(v12, data_0213c9c8);
            } else {
                func_02062130(v12, data_0213c9d0);
            }
        } else {
            v12 = a1 - 4;
            if (v2 == 'A') {
                func_02062130(v12, data_0213c9d8);
            } else {
                func_02062130(v12, data_0213c9dc);
            }
        }
        return v12;
    }
    if (b9.mUnk_05[0] == 'N') {
        if (b9.mUnk_00 != 0) {
            v12 = a1 - 5;
            if (v2 == 'A') {
                func_02062130(v12, data_0213c9e0);
            } else {
                func_02062130(v12, data_0213c9e8);
            }
        } else {
            v12 = a1 - 4;
            if (v2 == 'A') {
                func_02062130(v12, data_0213c9f0);
            } else {
                func_02062130(v12, data_0213c9f4);
            }
        }
        return v12;
    }
    b8.mUnk_00 = 1;
    b8.mUnk_01 = 1;
    b8.mUnk_02 = 0;
    b8.mUnk_03 = 0;
    b8.mUnk_04 = 0;
    b8.mUnk_08 = 0;
    b8.mUnk_0C = 1;
    b8.mUnk_05 = 'd';
    v11 = (u8 *) &a0;
    for (i = 0; i < 4; i++) {
        v10 = v11[i];
        v11[i] = v11[7 - i];
        v11[7 - i] = v10;
    }
    v6 = (((u8 *) &a0)[0] << 25) | (((u8 *) &a0)[1] << 17);
    v6 = (v6 >> 21) & 0x7ff;
    v12 = func_02060e2c(v6 - 1023, a1, b8);
    if (v2 == 'a') {
        *--v12 = 'p';
    } else {
        *--v12 = 'P';
    }
    v14 = v1;
    v5 = v1 * 4 + 11;
    b2 = (u8 *) &a0;
    for (; v14 >= 1; v14--) {
        if (v5 < 64) {
            v13 = b2[v5 >> 3] >> (7 - (v5 & 7));
            if ((v5 & ~7) != ((v5 - 4) & ~7)) {
                v13 = v13 | (b2[(v5 >> 3) - 1] << 8) >> (7 - (v5 & 7));
            }
            v13 &= 15;
            if (v13 < 10) {
                v13 += '0';
            } else if (v2 == 'a') {
                v13 += 'a' - 10;
            } else {
                v13 += 'A' - 10;
            }
        } else {
            v13 = '0';
        }
        *--v12 = v13;
        v5 -= 4;
    }
    if (v1 != 0 || v3 != 0) {
        *--v12 = '.';
    }
    *--v12 = '1';
    if (v2 == 'a') {
        *--v12 = 'x';
    } else {
        *--v12 = 'X';
    }
    *--v12 = '0';
    if (b9.mUnk_00 != 0) {
        *--v12 = '-';
    } else if (v4 == 1) {
        *--v12 = '+';
    } else if (v4 == 2) {
        *--v12 = ' ';
    }
    return v12;
}
