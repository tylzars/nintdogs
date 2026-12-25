#pragma once

#include "types.h"

union WordPair {
    float mLow;
    double mWhole;
};

union WordPair FloatTrapDispatch(union WordPair firstPair, union WordPair secondPair, s32 statusFlags);
float FloatTrapWordToWord(float a0, s32 a1);
double FloatTrapPairToPair(double a0, s32 a1);
float FloatTrapWordWordToWord(float a0, float a1, s32 a2);
double FloatTrapPairPairToPair(double a0, double a1, s32 a2);
float FloatTrapPairPairToWord(double a0, double a1, s32 a2);
