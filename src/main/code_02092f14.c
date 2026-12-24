#include "main/code_02092f14.h"
#include "code_02067c84.h"
#include "code_02080ca4.h"
#include "code_02093754.h"
#include "code_02093e00.h"

void func_02092f14(struct Unk02093bc4 *a0, s16 *a1, u32 a2) {
    s32 e[8];
    u8 m[3][8];
    u32 p;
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
    u32 n;
    s32 i;
    s32 j;
    s32 v7;
    u8 w;

    v1 = 0;
    k = 0;
    v2 = 128;
    n = 0;
    v3 = 0;
    if (a2 <= 8000) {
        for (i = 0; i < 8; i++) {
            e[i] = v1;
            m[0][i] = v1;
            m[1][i] = v1;
            m[2][i] = v1;
        }
    }
    for (i = 0; i < 8; i++) {
        e[i] = 0;
    }
    v4 = func_02067ca0(a2 << 12, 0x1e000);
    v5 = v4;
    if ((v4 >> 12) < 128) {
        v2 = (v4 >> 12) + 1;
    }
    for (p = 0; p < a2; a1 += v2, p += v2) {
        x = 0;
        if (n >= 30) {
            func_02080ca4();
        }
        if (a2 - p >= 128) {
            func_02094204((s32) a1);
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
                        if (e[0] < data_027c005c.mUnk_00[i]) {
                            e[0] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 2:
                        if (e[0] < data_027c005c.mUnk_00[i]) {
                            e[0] = data_027c005c.mUnk_00[i];
                        }
                        if (e[1] < data_027c005c.mUnk_00[i]) {
                            e[1] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 3:
                        if (e[1] < data_027c005c.mUnk_00[i]) {
                            e[1] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 4:
                        if (e[1] < data_027c005c.mUnk_00[i]) {
                            e[1] = data_027c005c.mUnk_00[i];
                        }
                        if (e[2] < data_027c005c.mUnk_00[i]) {
                            e[2] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 5:
                        if (e[2] < data_027c005c.mUnk_00[i]) {
                            e[2] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 6:
                        if (e[2] < data_027c005c.mUnk_00[i]) {
                            e[2] = data_027c005c.mUnk_00[i];
                        }
                        if (e[3] < data_027c005c.mUnk_00[i]) {
                            e[3] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 7:
                        if (e[3] < data_027c005c.mUnk_00[i]) {
                            e[3] = data_027c005c.mUnk_00[i];
                        }
                        if (e[4] < data_027c005c.mUnk_00[i]) {
                            e[4] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 8:
                        if (e[3] < data_027c005c.mUnk_00[i]) {
                            e[3] = data_027c005c.mUnk_00[i];
                        }
                        if (e[4] < data_027c005c.mUnk_00[i]) {
                            e[4] = data_027c005c.mUnk_00[i];
                        }
                        if (e[5] < data_027c005c.mUnk_00[i]) {
                            e[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 9:
                        if (e[4] < data_027c005c.mUnk_00[i]) {
                            e[4] = data_027c005c.mUnk_00[i];
                        }
                        if (e[5] < data_027c005c.mUnk_00[i]) {
                            e[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 10:
                        if (e[5] < data_027c005c.mUnk_00[i]) {
                            e[5] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (e[6] < data_027c005c.mUnk_00[i]) {
                            e[6] = data_027c005c.mUnk_00[i];
                        }
                        break;
                    case 21:
                    case 22:
                    case 23:
                    case 24:
                    case 25:
                    case 26:
                        e[7] += data_027c005c.mUnk_00[i];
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
            v7 = e[0] > e[1] ? e[0] : e[1];
            for (i = 0; i < 8; i++) {
                switch (i) {
                    case 0:
                    case 1:
                        if (e[i] > 80) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / 80;
                        }
                        break;
                    case 3:
                        if (e[i] > e[0] / 2) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / (e[0] / 2);
                        }
                        break;
                    case 4:
                        if (e[i] > 64) {
                            e[i] -= 64;
                        } else {
                            e[i] = 0;
                        }
                        if (e[i] > v7) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / v7;
                        }
                        break;
                    case 5:
                        if (e[i] > 64) {
                            e[i] -= 64;
                        } else {
                            e[i] = 0;
                        }
                        if (e[i] > v7) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / v7;
                        }
                        break;
                    case 2:
                        v8 = e[1] > 48 ? e[1] - 48 : 0;
                        if (e[i] > v8) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / v8;
                        }
                        break;
                    case 6:
                        if (e[i] > 192) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / 192;
                        }
                        break;
                    case 7:
                        if (v3 <= e[i]) {
                            e[i] = 255;
                        } else {
                            e[i] = e[i] * 255 / v3;
                        }
                        break;
                }
            }
            v5 += v4;
            for (i = 0; i < 8; i++) {
                w = e[i] >> 4;
                if (a2 <= 8000) {
                    m[k][i] = w;
                } else if (i % 2 == 0) {
                    a0->mUnk_c4[n].mUnk_00[i / 2] = w;
                } else {
                    a0->mUnk_c4[n].mUnk_00[i / 2] |= w << 4;
                }
                e[i] = 0;
            }
            if (a2 <= 8000) {
                if (n != 0) {
                    for (i = 0; i < 8; i++) {
                        w = (m[0][i] + m[1][i] + m[2][i]) / 3;
                        if (i % 2 == 0) {
                            (&a0->mUnk_c4[n])[-1].mUnk_00[i / 2] = w;
                        } else {
                            (&a0->mUnk_c4[n])[-1].mUnk_00[i / 2] |= w << 4;
                        }
                    }
                }
                k++;
                if (k > 2) {
                    k = 0;
                }
            }
            n++;
            if (a2 <= 8000 && n == 30) {
                for (i = 0; i < 8; i++) {
                    w = (m[1][i] + m[2][i]) / 2;
                    if (i % 2 == 0) {
                        (&a0->mUnk_c4[n])[-1].mUnk_00[i / 2] = w;
                    } else {
                        (&a0->mUnk_c4[n])[-1].mUnk_00[i / 2] |= w << 4;
                    }
                }
            }
            v3 = 0;
        }
    }
}
