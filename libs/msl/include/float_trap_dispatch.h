#pragma once

#include "types.h"

union WordPair {
    float mLow;
    double mWhole;
};

union WordPair FloatTrapDispatch(union WordPair firstPair, union WordPair secondPair, s32 statusFlags);
float FloatTrapWordToWord(float word, s32 statusFlags);
double FloatTrapPairToPair(double pair, s32 statusFlags);
float FloatTrapWordWordToWord(float firstWord, float secondWord, s32 statusFlags);
double FloatTrapPairPairToPair(double firstPair, double secondPair, s32 statusFlags);
float FloatTrapPairPairToWord(double firstPair, double secondPair, s32 statusFlags);
