#include "code_0205e39c.h"
#include "code_0205e340.h"
#include "code_0205e954.h"
#include "code_02061db0.h"
#include "code_020637b4.h"
#include "code_020638d0.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

// non-matching: size, frame: mov fp, sp vs no mov; 12 bytes larger (0x10c vs 0x100)
union Unk0205e340A func_0205e708(union Unk0205e340A a0, union Unk0205e340A a1, s32 a2) {
    struct Unk0214dfb8 *v1;
    union Unk0205e340A (*v2)(union Unk0205e340A, union Unk0205e340A, s32);

    v1 = func_020638dc();
    if ((a2 & 0xc00000) == 0) {
        a2 |= func_0205e374(0, 0) & 0xc00000;
    }
    switch ((u32) (a2 & 0x7c000000)) {
        case 0x40000000:
            v2 = v1->mUnk_14;
            break;
        case 0x4000000:
            v2 = v1->mUnk_04;
            break;
        case 0x10000000:
            v2 = v1->mUnk_0c;
            break;
        case 0x20000000:
            v2 = v1->mUnk_10;
            break;
        case 0x8000000:
            v2 = v1->mUnk_08;
            break;
        default:
            v2 = 0;
            break;
    }
    if (v2 == 0) {
        func_02061db0(2);
    }
    return v2(a0, a1, a2);
}

// non-matching: size, frame: mov fp, sp vs no mov; push {fp, lr} vs stmfd sp!, {lr}; 12 bytes larger (0x54 vs 0x48)
float func_0205e6c0(float a0, s32 a1) {
    union Unk0205e340A x1;

    x1.mUnk_00 = a0;
    return func_0205e708(x1, x1, a1).mUnk_00;
}

// non-matching: size, frame: mov fp, sp vs no mov; push {fp, lr} vs stmfd sp!, {lr}; 12 bytes larger (0x5c vs 0x50)
double func_0205e670(double a0, s32 a1) {
    union Unk0205e340A x1;

    x1.mUnk_00d = a0;
    return func_0205e708(x1, x1, a1).mUnk_00d;
}

// non-matching: size, frame: mov fp, sp vs no mov; push {fp, lr} vs stmfd sp!, {lr}; 12 bytes larger (0x58 vs 0x4c)
float func_0205e624(float a0, float a1, s32 a2) {
    union Unk0205e340A x1;
    union Unk0205e340A x2;

    x1.mUnk_00 = a0;
    x2.mUnk_00 = a1;
    return func_0205e708(x1, x2, a2).mUnk_00;
}

// non-matching: size, frame: mov fp, sp vs no mov; push {fp, lr} vs stmfd sp!, {lr}; 12 bytes larger (0x68 vs 0x5c)
double func_0205e5c8(double a0, double a1, s32 a2) {
    union Unk0205e340A x1;
    union Unk0205e340A x2;

    x1.mUnk_00d = a0;
    x2.mUnk_00d = a1;
    return func_0205e708(x1, x2, a2).mUnk_00d;
}

// non-matching: size, frame: mov fp, sp vs no mov; push {fp, lr} vs stmfd sp!, {lr}; 12 bytes larger (0x64 vs 0x58)
float func_0205e570(double a0, double a1, s32 a2) {
    union Unk0205e340A x1;
    union Unk0205e340A x2;

    x1.mUnk_00d = a0;
    x2.mUnk_00d = a1;
    return func_0205e708(x1, x2, a2).mUnk_00;
}

void func_0205e51c(s32 a0) {
    s32 (*v1)();

    if (data_0214da94 == 0) {
        func_02063840();
        v1 = data_0214da8c;
        if (v1 != 0) {
            v1();
            data_0214da8c = 0;
        }
    }
    func_0205e3e8(a0);
}

// non-matching: size, frame: 8 bytes smaller (0x12c vs 0x134); 34 words differ (first +0x0)
void func_0205e3e8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_0207ffb4((struct Unk0207ffb4Z *) ((s32) data_0214dbe0)) == 0) {
        *(s32 *) ((u8 *) data_0214db98) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc) = 1;
    } else if (*(s32 *) ((u8 *) data_0214db98) == *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c)) {
        (*(s32 *) ((u8 *) data_0214dbbc))++;
    } else {
        LockMutex((OSMutex *) ((s32) data_0214dbe0));
        *(s32 *) ((u8 *) data_0214db98) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc) = 1;
    }
    while (*(s32 *) ((u8 *) data_0214da90) > 0) {
        v1 = *(s32 *) ((u8 *) data_0214da90) - 1;
        v2 = *(s32 *) ((u8 *) data_0214da98 + (v1 << 2));
        *(s32 *) ((u8 *) data_0214da90) = v1;
        ((s32(*)()) v2)(v2, v1);
    }
    v3 = *(s32 *) ((u8 *) data_0214dbbc) - 1;
    *(s32 *) ((u8 *) data_0214dbbc) = v3;
    if (v3 == 0) {
        UnlockMutex((OSMutex *) ((s32) data_0214dbe0));
    }
    v4 = *(s32 *) ((u8 *) data_0214da88);
    if (v4 != 0) {
        ((s32(*)()) v4)();
        *(s32 *) ((u8 *) data_0214da88) = 0;
    }
    func_020638e8(fflush(0));
}

// non-matching: size: push {r4, r5, lr} vs push {r0, r1, r2, ip, lr}; r5, r4 vs r0, r1; mvn, and vs bic; 16 bytes
// larger (0x5c vs 0x4c)
s32 func_0205e39c(u32 a0, u32 a1) {
    s32 *v1;
    u32 v2;

    a0 = (a0 & 0x1f) | ((a0 & 0x1f0000) >> 8);
    a1 = (a1 & 0x1f) | ((a1 & 0x1f0000) >> 8);
    v1 = func_020638d0();
    v2 = *v1;
    *v1 = (v2 & ~a0) ^ a1;
    return (v2 & 0x1f) | ((v2 & 0x1f00) << 8) | 0x40000000;
}
