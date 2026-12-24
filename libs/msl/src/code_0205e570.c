#include "code_0205e570.h"
#include "code_0205e340.h"
#include "code_02061db0.h"
#include "code_020638d0.h"

union Unk0205e340A FloatTrapDispatch(union Unk0205e340A firstPair, union Unk0205e340A secondPair, s32 statusFlags) {
    struct Unk0214dfb8 *v1;
    union Unk0205e340A (*v2)(union Unk0205e340A, union Unk0205e340A, s32);

    v1 = GetFloatTrapTable();
    if ((statusFlags & 0xc00000) == 0) {
        statusFlags |= FloatStatusClearXor(0, 0) & 0xc00000;
    }
    switch ((u32) (statusFlags & 0x7c000000)) {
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
        raise(2);
    }
    return v2(firstPair, secondPair, statusFlags);
}

float FloatTrapWordToWord(float a0, s32 a1) {
    union Unk0205e340A v1;

    v1.mUnk_00 = a0;
    return FloatTrapDispatch(v1, v1, a1).mUnk_00;
}

double FloatTrapPairToPair(double a0, s32 a1) {
    union Unk0205e340A v1;

    v1.mUnk_00d = a0;
    return FloatTrapDispatch(v1, v1, a1).mUnk_00d;
}

float FloatTrapWordWordToWord(float a0, float a1, s32 a2) {
    union Unk0205e340A v1;
    union Unk0205e340A v2;

    v1.mUnk_00 = a0;
    v2.mUnk_00 = a1;
    return FloatTrapDispatch(v1, v2, a2).mUnk_00;
}

double FloatTrapPairPairToPair(double a0, double a1, s32 a2) {
    union Unk0205e340A v1;
    union Unk0205e340A v2;

    v1.mUnk_00d = a0;
    v2.mUnk_00d = a1;
    return FloatTrapDispatch(v1, v2, a2).mUnk_00d;
}

float FloatTrapPairPairToWord(double a0, double a1, s32 a2) {
    union Unk0205e340A v1;
    union Unk0205e340A v2;

    v1.mUnk_00d = a0;
    v2.mUnk_00d = a1;
    return FloatTrapDispatch(v1, v2, a2).mUnk_00;
}
