#include "System/ease_curves.h"
#include "fixed_divide_and_square_root.h"
#include "sin_cos_table.h"

#define EASE_ONE 0x1000
#define EASE_HALF 0x800
// Ease curves: each maps a progress of 0..EASE_ONE to a clamped value of the same range.
s32 EaseLinear(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        progress = EASE_ONE;
    }
    return progress;
}

s32 EaseSineOut(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return SIN_OF_ANGLE((u16) (progress << 2));
}

s32 EaseSineIn(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return EASE_ONE - COS_OF_ANGLE((u16) (progress << 2));
}

s32 EaseSineInOut(s32 progress) {
    s32 sine;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    sine = SIN_OF_ANGLE((u16) ((progress << 0xf >> 0xc) - 0x4000));
    return MUL_FIXED12_ROUNDED(sine, EASE_HALF) + EASE_HALF;
}

s32 EaseSineInOutByCos(s32 progress) {
    s32 cosine;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    cosine = COS_OF_ANGLE((u16) (progress << 3));
    return EASE_HALF - MUL_FIXED12_ROUNDED(cosine, EASE_HALF);
}

s32 EaseSquare(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return MUL_FIXED12_ROUNDED(progress, progress);
}

s32 EaseSquareRoot(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return FX_Sqrt(progress);
}

s32 EaseCube(s32 progress) {
    s32 squared;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    squared = MUL_FIXED12_ROUNDED(progress, progress);
    return MUL_FIXED12_ROUNDED(progress, squared);
}

s32 EaseCubeOutIn(s32 progress) {
    s32 fromMiddle;
    s32 scaled;
    s32 squared;
    s32 cubed;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    fromMiddle = progress - EASE_HALF;
    scaled = MUL_FIXED12_ROUNDED(fromMiddle, 0x2000);
    squared = MUL_FIXED12_ROUNDED(scaled, scaled);
    cubed = MUL_FIXED12_ROUNDED(squared, scaled);
    return MUL_FIXED12_ROUNDED(cubed, EASE_HALF) + EASE_HALF;
}
