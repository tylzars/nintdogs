#include "main/code_020009b8.h"

void AutoloadCallback(void) {}

// non-matching: size: push {r4, lr} and pop {r4, lr} vs no push or pop; BuildInfo pointers in r2, r1, r0, r4 vs r0, r1,
// r2, r3; bl AutoloadCallback vs b AutoloadCallback; 40 bytes larger
void func_020009b8(void) {
    u32 *v1;
    u32 *v2;
    u32 *v3;
    u32 *v4;
    u32 *v6;
    u32 v5;

    v1 = (u32 *) BuildInfo[0];
    v2 = (u32 *) BuildInfo[1];
    v3 = (u32 *) BuildInfo[2];
    while (v1 != v2) {
        v4 = (u32 *) *v1++;
        v5 = *v1++;
        v6 = (u32 *) ((u32) v4 + v5);
        while ((s32) v4 - (s32) v6 < 0) {
            *v4++ = *v3++;
        }
        v5 = *v1++;
        v6 = (u32 *) ((u32) v4 + v5);
        while (v4 < v6) {
            *v4++ = 0;
        }
    }
    AutoloadCallback();
}
