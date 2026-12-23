#include "color_blend_and_background_affine.h"

void G2x_SetBGyAffine_(vu16 *reg, const s32 *mtx, s32 centerX, s32 centerY, s32 x1, s32 y1) {
    vu32 *words = (vu32 *) reg; // the block is written as 32-bit words: PA|PB, PC|PD, X, Y
    s32 affineX;
    s32 affineY;

    words[0] = (u16) (s16) (mtx[0] >> 4) | ((u16) (s16) (mtx[1] >> 4) << 16);
    words[1] = (u16) (s16) (mtx[2] >> 4) | ((u16) (s16) (mtx[3] >> 4) << 16);
    affineX = mtx[0] * (x1 - centerX) + mtx[1] * (y1 - centerY) + INT_TO_Q12(centerX);
    affineY = mtx[2] * (x1 - centerX) + mtx[3] * (y1 - centerY) + INT_TO_Q12(centerY);
    words[2] = affineX >> 4;
    words[3] = affineY >> 4;
}

// Writes the alpha blend control word: the first and second planes, then the two blend coefficients.
void G2x_SetBlendAlpha_(vu16 *reg, u32 plane1, int plane2, u32 ev1, int ev2) {
    *(vu32 *) reg = (plane1 | 0x40 | (plane2 << 8)) | ((ev1 | (ev2 << 8)) << 16);
}

// Writes the brightness effect for the planes in plane: increase for a positive brightness, decrease for a
// negative one, with the amount as its absolute value.
void G2x_SetBlendBrightness_(vu16 *reg, u32 plane, s32 brightness) {
    if (brightness < 0) {
        reg[0] = plane | 0xc0;
        reg[2] = -brightness;
    } else {
        reg[0] = plane | 0x80;
        reg[2] = brightness;
    }
}
