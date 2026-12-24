#include "code_02060124.h"

// non-matching: size: strb vs ldr, and, bic, orr, and, rsb, lsl, ror, str; 232 bytes smaller (0x130 vs 0x218)
void func_02060124(struct Unk02063494Z *a0, s32 a1) {
    u8 *s;
    u8 *p;
    u8 *q;
    s32 n;
    u8 d;
    s32 r;

    if (a1 < 0) {
    zero:
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = '0';
        return;
    }
    n = a0->mUnk_04;
    if (a1 >= n) {
        return;
    }
    s = a0->mUnk_05;
    p = s + a1 + 1;
    d = *--p - '0';
    if (d == 5) {
        q = s + n;
        while (--q > p && *q == '0') {
        }
        if (q == p) {
            r = p[-1] & 1;
        } else {
            r = 1;
        }
    } else {
        r = d > 5;
    }
    while (a1 != 0) {
        d = *--p - '0' + r;
        r = d > 9;
        if (r != 0 || d == 0) {
            a1--;
        } else {
            *p = d + '0';
            break;
        }
    }
    if (r != 0) {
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
