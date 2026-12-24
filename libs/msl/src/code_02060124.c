#include "code_02060124.h"

void func_02060124(struct Unk02063494Z *a0, s32 a1) {
    u8 *v6;
    u8 *v3;
    u8 *v4;
    s32 v2;
    u8 v1;
    s32 v5;

    if (a1 < 0) {
    zero:
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = '0';
        return;
    }
    v2 = a0->mUnk_04;
    if (a1 >= v2) {
        return;
    }
    v6 = a0->mUnk_05;
    v3 = v6 + a1 + 1;
    v1 = *--v3 - '0';
    if (v1 == 5) {
        v4 = v6 + v2;
        while (--v4 > v3 && *v4 == '0') {
        }
        if (v4 == v3) {
            v5 = v3[-1] & 1;
        } else {
            v5 = 1;
        }
    } else {
        v5 = v1 > 5;
    }
    while (a1 != 0) {
        v1 = *--v3 - '0' + v5;
        v5 = v1 > 9;
        if (v5 != 0 || v1 == 0) {
            a1--;
        } else {
            *v3 = v1 + '0';
            break;
        }
    }
    if (v5 != 0) {
        a0->mUnk_02++;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = '1';
        return;
    }
    if (a1 == 0) {
        goto zero;
    }
    a0->mUnk_04 = a1;
}
