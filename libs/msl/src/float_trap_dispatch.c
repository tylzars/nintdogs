#include "float_status.h"
#include "signal_raise.h"
#include "float_status_getters.h"

union WordPair FloatTrapDispatch(union WordPair firstPair, union WordPair secondPair, s32 statusFlags) {
    struct FloatTrapTable *floatTrapTable;
    union WordPair (*handler)(union WordPair, union WordPair, s32);

    floatTrapTable = GetFloatTrapTable();
    if ((statusFlags & 0xc00000) == 0) {
        statusFlags |= FloatStatusClearXor(0, 0) & 0xc00000;
    }
    switch ((u32) (statusFlags & 0x7c000000)) {
        case 0x40000000:
            handler = floatTrapTable->mInexactTrapCallback;
            break;
        case 0x4000000:
            handler = floatTrapTable->mInvalidTrapCallback;
            break;
        case 0x10000000:
            handler = floatTrapTable->mOverflowTrapCallback;
            break;
        case 0x20000000:
            handler = floatTrapTable->mUnderflowTrapCallback;
            break;
        case 0x8000000:
            handler = floatTrapTable->mDivideByZeroTrapCallback;
            break;
        default:
            handler = NULL;
            break;
    }
    if (handler == NULL) {
        raise(2);
    }
    return handler(firstPair, secondPair, statusFlags);
}

float FloatTrapWordToWord(float word, s32 statusFlags) {
    union WordPair operand;

    operand.mLow = word;
    return FloatTrapDispatch(operand, operand, statusFlags).mLow;
}

double FloatTrapPairToPair(double pair, s32 statusFlags) {
    union WordPair operand;

    operand.mWhole = pair;
    return FloatTrapDispatch(operand, operand, statusFlags).mWhole;
}

float FloatTrapWordWordToWord(float firstWord, float secondWord, s32 statusFlags) {
    union WordPair firstOperand;
    union WordPair secondOperand;

    firstOperand.mLow = firstWord;
    secondOperand.mLow = secondWord;
    return FloatTrapDispatch(firstOperand, secondOperand, statusFlags).mLow;
}

double FloatTrapPairPairToPair(double firstPair, double secondPair, s32 statusFlags) {
    union WordPair firstOperand;
    union WordPair secondOperand;

    firstOperand.mWhole = firstPair;
    secondOperand.mWhole = secondPair;
    return FloatTrapDispatch(firstOperand, secondOperand, statusFlags).mWhole;
}

float FloatTrapPairPairToWord(double firstPair, double secondPair, s32 statusFlags) {
    union WordPair firstOperand;
    union WordPair secondOperand;

    firstOperand.mWhole = firstPair;
    secondOperand.mWhole = secondPair;
    return FloatTrapDispatch(firstOperand, secondOperand, statusFlags).mLow;
}
