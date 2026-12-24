#include "code_0205e340.h"
#include "code_020638d0.h"

// non-matching: size, frame: push {r4, r5, lr} vs push {r0, r1, r2, ip, lr}; r5, r4 vs r0, r1; mvn, and vs bic; 16
// bytes larger
s32 func_0205e374(s32 a0, s32 a1) {
    s32 *v1;
    s32 v2;

    v1 = GetFloatStatus();
    v2 = *v1;
    *v1 = (v2 & ~a0) ^ a1;
    return v2;
}

// non-matching: size: 8 bytes larger (0x3c vs 0x34); 4 words differ (first +0x4)
struct Unk0214dfb8 *func_0205e340(void) {
    struct Unk0214dfb8 *v1;

    *GetFloatStatus() = 0;
    v1 = GetFloatTrapTable();
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    return v1;
}
