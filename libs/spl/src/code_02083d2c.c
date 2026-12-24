#include "code_02083d2c.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"

u32 gSplRandomState;

static inline u32 func_02083e9c_inline(void) {
    gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    return gSplRandomState >> 0x17;
}

static inline s32 func_02083e9c_inline2(s32 a0, const ParticleChildAnim *a1) {
    return a0 + ((s32) (a1->mVelocityRandom * func_02083e9c_inline() - (a1->mVelocityRandom << 8)) >> 8);
}

static inline s32 func_02083e9c_inline3(s32 a0, s32 a1) {
    return a0 * (a1 + 1) >> 6;
}

void func_02083e9c(ParticleInstance *a0, struct Unk02081174 *a1, struct Unk02085b48Y *a2) {
    ParticleInstance *v12;
    ParticleChildAnim *v2;
    s32 v4;
    s32 v5;
    s32 v13;

    v2 = a1->mUnk_18->mChildAnim;
    v4 = 0;
    v5 = v2->mChildCount;
    if (v5 <= 0) {
        return;
    }
    do {
        v12 = func_02085b04(a2);
        if (!v12) {
            return;
        }
        func_02085b48(&a1->mUnk_10, v12);
        v12->mEmitterPosition = a0->mEmitterPosition;
        v13 = func_02067ca0(v2->mVelocityScale << 0xc, 0xff000);
        v12->mVelocity.x = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mVelocity.x, v13), v2);
        v12->mVelocity.y = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mVelocity.y, v13), v2);
        v12->mVelocity.z = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mVelocity.z, v13), v2);
        v12->mOffset = a0->mOffset;
        v12->mSize = func_02083e9c_inline3(a0->mSize * a0->mScale >> 0xc, v2->mSizeScale);
        v12->mScale = 0x1000;
        if (v2->mOwnColor) {
            v12->mColor = v2->mColor;
        } else {
            v12->mColor = a0->mColor;
        }
        v12->mBaseAlpha = a0->mBaseAlpha * (a0->mAnimAlpha + 1) >> 5;
        v12->mAnimAlpha = 31;
        switch (v2->mInheritAngle) {
            case 2:
                v12->mAngle = a0->mAngle;
                v12->mAngleSpeed = a0->mAngleSpeed;
                break;
            case 0:
                v12->mAngle = 0;
                v12->mAngleSpeed = 0;
                break;
            case 1:
                v12->mAngle = a0->mAngle;
                v12->mAngleSpeed = 0;
                break;
        }
        v12->mLife = v2->mLife;
        v12->mAge = 0;
        v12->mTextureIndex = v2->mTextureIndex;
        v12->mSecondTimeScale = 0xffff / ((s32) ((u32) a0->mLife >> 1));
        v12->mFirstTimeScale = 0xffff / a0->mLife;
        v4++;
        v12->mSecondTimeOffset = 0;
    } while (v4 < v2->mChildCount);
}

static inline void func_02083de4_inline(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000488 = (u16) (s16) (a0 >> 8) | ((u16) (s16) (a1 >> 8) << 0x10);
}

void func_02083de4(u8 a0, u8 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    func_02083de4_inline(0, 0);
    *(volatile s32 *) 0x4000490 = 0x103c0;
    func_02083de4_inline(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x10040;
    func_02083de4_inline(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf0040;
    func_02083de4_inline(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf03c0;
    *(volatile s32 *) 0x4000504 = 0;
}

void func_02083d2c(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    func_02083de4_inline(0, 0);
    *(volatile s32 *) 0x4000490 = 0x40003c0;
    func_02083de4_inline(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x4000040;
    func_02083de4_inline(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c000040;
    func_02083de4_inline(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c0003c0;
    *(volatile s32 *) 0x4000504 = 0;
}
