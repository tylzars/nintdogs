#pragma once

#include "types.h"
#include "code_0205e340.h"

union Unk0205e340A FloatTrapDispatch(union Unk0205e340A firstPair, union Unk0205e340A secondPair, s32 statusFlags);
float FloatTrapWordToWord(float a0, s32 a1);
double FloatTrapPairToPair(double a0, s32 a1);
float FloatTrapWordWordToWord(float a0, float a1, s32 a2);
double FloatTrapPairPairToPair(double a0, double a1, s32 a2);
float FloatTrapPairPairToWord(double a0, double a1, s32 a2);
