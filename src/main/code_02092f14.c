#include "main/code_02092f14.h"
#include "code_02067c84.h"
#include "code_02080ca4.h"
#include "code_02093754.h"
#include "code_02093e00.h"

void func_02092f14(struct Unk02093bc4 *a0, s16 *a1, u32 a2) {
    s32 v9[8];
    u8 v10[3][8];
    u32 v12;
    s32 v1;
    s32 v5;
    s32 v4;
    s32 v2;
    u8 k;
    s32 y;
    s32 v3;
    s32 v6;
    s32 x;
    s32 z;
    s32 v8;
    u32 v11;
    s32 i;
    s32 j;
    s32 v7;
    u8 v13;

    v1 = 0;
    k = 0;
    v2 = 128;
    v11 = 0;
    v3 = 0;
    if (a2 <= 8000) {
        for (i = 0; i < 8; i++) {
            v9[i] = v1;
            v10[0][i] = v1;
            v10[1][i] = v1;
            v10[2][i] = v1;
        }
    }
    for (i = 0; i < 8; i++) {
        v9[i] = 0;
    }
    v4 = func_02067ca0(a2 << 12, 0x1e000);
    v5 = v4;
    if ((v4 >> 12) < 128) {
        v2 = (v4 >> 12) + 1;
    }
    for (v12 = 0; v12 < a2; a1 += v2, v12 += v2) {
        x = 0;
        if (v11 >= 30) {
            func_02080ca4();
        }
        if (a2 - v12 >= 128) {
            func_02094204(a1);
        }
        for (i = 1; i < 17; i++) {
            if (x < data_027c005c.mUnk_00[i]) {
                x = data_027c005c.mUnk_00[i];
            }
        }
        if (x >= 128) {
            y = 255;
        } else if (x > 42) {
            y = x * 255 / 128;
        }
        if (x > 42) {
            z = func_02067ca0(y << 12, x << 12);
            for (j = 0; j < 32; j++) {
                data_027c005c.mUnk_00[j] = (s32) (((s64) z * (data_027c005c.mUnk_00[j] << 12) + 0x800) >> 12) >> 12;
                if (data_027c005c.mUnk_00[j] > 255) {
                    data_027c005c.mUnk_00[j] = 255;
                }
            }
        }
        if (x > 42) {
            for (i = 1; i < 32; i++) {
                switch (i) {
                    case 1:
                        if (v9[0] < data_027c005c.mUnk_00[i]) {
                            v9[0] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 2:
                        if (v9[0] < data_027c005c.mUnk_00[i]) {
                            v9[0] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[1] < data_027c005c.mUnk_00[i]) {
                            v9[1] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 3:
                        if (v9[1] < data_027c005c.mUnk_00[i]) {
                            v9[1] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 4:
                        if (v9[1] < data_027c005c.mUnk_00[i]) {
                            v9[1] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[2] < data_027c005c.mUnk_00[i]) {
                            v9[2] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 5:
                        if (v9[2] < data_027c005c.mUnk_00[i]) {
                            v9[2] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 6:
                        if (v9[2] < data_027c005c.mUnk_00[i]) {
                            v9[2] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[3] < data_027c005c.mUnk_00[i]) {
                            v9[3] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 7:
                        if (v9[3] < data_027c005c.mUnk_00[i]) {
                            v9[3] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[4] < data_027c005c.mUnk_00[i]) {
                            v9[4] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 8:
                        if (v9[3] < data_027c005c.mUnk_00[i]) {
                            v9[3] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[4] < data_027c005c.mUnk_00[i]) {
                            v9[4] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[5] < data_027c005c.mUnk_00[i]) {
                            v9[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 9:
                        if (v9[4] < data_027c005c.mUnk_00[i]) {
                            v9[4] = data_027c005c.mUnk_00[i];
                        }
                        if (v9[5] < data_027c005c.mUnk_00[i]) {
                            v9[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 10:
                        if (v9[5] < data_027c005c.mUnk_00[i]) {
                            v9[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (v9[6] < data_027c005c.mUnk_00[i]) {
                            v9[6] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 21:
                    case 22:
                    case 23:
                    case 24:
                    case 25:
                    case 26:
                        v9[7] += data_027c005c.mUnk_00[i];
                        break;
                }
            }
        }
        v6 = 0xffff;
        for (i = 1; i < 4; i++) {
            if (v6 > data_027c005c.mUnk_00[i]) {
                v6 = data_027c005c.mUnk_00[i];
            }
        }
        v3 += v6;
        v1 += 0x80000;
        if (v1 >= v5) {
            v7 = v9[0] > v9[1] ? v9[0] : v9[1];
            for (i = 0; i < 8; i++) {
                switch (i) {
                    case 0:
                    case 1:
                        if (v9[i] > 80) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / 80;
                        }
                        break;
                    case 3:
                        if (v9[i] > v9[0] / 2) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / (v9[0] / 2);
                        }
                        break;
                    case 4:
                        if (v9[i] > 64) {
                            v9[i] -= 64;
                        } else {
                            v9[i] = 0;
                        }
                        if (v9[i] > v7) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / v7;
                        }
                        break;
                    case 5:
                        if (v9[i] > 64) {
                            v9[i] -= 64;
                        } else {
                            v9[i] = 0;
                        }
                        if (v9[i] > v7) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / v7;
                        }
                        break;
                    case 2:
                        v8 = v9[1] > 48 ? v9[1] - 48 : 0;
                        if (v9[i] > v8) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / v8;
                        }
                        break;
                    case 6:
                        if (v9[i] > 192) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / 192;
                        }
                        break;
                    case 7:
                        if (v3 <= v9[i]) {
                            v9[i] = 255;
                        } else {
                            v9[i] = v9[i] * 255 / v3;
                        }
                        break;
                }
            }
            v5 += v4;
            for (i = 0; i < 8; i++) {
                v13 = v9[i] >> 4;
                if (a2 <= 8000) {
                    v10[k][i] = v13;
                } else if (i % 2 == 0) {
                    a0->mUnk_c4[v11].mUnk_00[i / 2] = v13;
                } else {
                    a0->mUnk_c4[v11].mUnk_00[i / 2] |= v13 << 4;
                }
                v9[i] = 0;
            }
            if (a2 <= 8000) {
                if (v11 != 0) {
                    for (i = 0; i < 8; i++) {
                        v13 = (v10[0][i] + v10[1][i] + v10[2][i]) / 3;
                        if (i % 2 == 0) {
                            (&a0->mUnk_c4[v11])[-1].mUnk_00[i / 2] = v13;
                        } else {
                            (&a0->mUnk_c4[v11])[-1].mUnk_00[i / 2] |= v13 << 4;
                        }
                    }
                }
                k++;
                if (k > 2) {
                    k = 0;
                }
            }
            v11++;
            if (a2 <= 8000 && v11 == 30) {
                for (i = 0; i < 8; i++) {
                    v13 = (v10[1][i] + v10[2][i]) / 2;
                    if (i % 2 == 0) {
                        (&a0->mUnk_c4[v11])[-1].mUnk_00[i / 2] = v13;
                    } else {
                        (&a0->mUnk_c4[v11])[-1].mUnk_00[i / 2] |= v13 << 4;
                    }
                }
            }
            v3 = 0;
        }
    }
}
