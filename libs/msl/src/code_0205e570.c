#include "code_0205e570.h"
#include "code_0205e340.h"
#include "code_02061db0.h"
#include "code_020638d0.h"

union WordPair FloatTrapDispatch(union WordPair firstPair, union WordPair secondPair, s32 statusFlags) {
    struct FloatTrapTable *v1;
    union WordPair (*v2)(union WordPair, union WordPair, s32);

    v1 = GetFloatTrapTable();
    if ((statusFlags & 0xc00000) == 0) {
        statusFlags |= FloatStatusClearXor(0, 0) & 0xc00000;
    }
    switch ((u32) (statusFlags & 0x7c000000)) {
        case 0x40000000:
            v2 = v1->mInexactTrapCallback;
            break;
        case 0x4000000:
            v2 = v1->mInvalidTrapCallback;
            break;
        case 0x10000000:
            v2 = v1->mOverflowTrapCallback;
            break;
        case 0x20000000:
            v2 = v1->mUnderflowTrapCallback;
            break;
        case 0x8000000:
            v2 = v1->mDivideByZeroTrapCallback;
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
    union WordPair v1;

    v1.mLow = a0;
    return FloatTrapDispatch(v1, v1, a1).mLow;
}

double FloatTrapPairToPair(double a0, s32 a1) {
    union WordPair v1;

    v1.mWhole = a0;
    return FloatTrapDispatch(v1, v1, a1).mWhole;
}

float FloatTrapWordWordToWord(float a0, float a1, s32 a2) {
    union WordPair v1;
    union WordPair v2;

    v1.mLow = a0;
    v2.mLow = a1;
    return FloatTrapDispatch(v1, v2, a2).mLow;
}

double FloatTrapPairPairToPair(double a0, double a1, s32 a2) {
    union WordPair v1;
    union WordPair v2;

    v1.mWhole = a0;
    v2.mWhole = a1;
    return FloatTrapDispatch(v1, v2, a2).mWhole;
}

float FloatTrapPairPairToWord(double a0, double a1, s32 a2) {
    union WordPair v1;
    union WordPair v2;

    v1.mWhole = a0;
    v2.mWhole = a1;
    return FloatTrapDispatch(v1, v2, a2).mLow;
}
