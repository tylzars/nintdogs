#include "code_020584d0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline void func_020590fc_inline(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[3] = func_02034e44(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025690(a0);
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mStep = (u16) ((u32) (v2 << 0x10) >> 0x1f);
}

void func_020590fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf1;
    func_020590fc_inline(a0);
}

void func_02059074(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf2;
    func_020590fc_inline(a0);
}

void func_02059008(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0xf3;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025690(a0);
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mStep = (u16) ((u32) (v2 << 0x10) >> 0x1f);
}

void func_02058f90(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0xf4;
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025690(a0);
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mStep = (u16) ((u32) (v2 << 0x10) >> 0x1f);
}

void func_02058f64(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    func_02025e24(a0);
    func_02025c4c(a0);
}

void func_02058f28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 4;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058eec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 5;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058eb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x32;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058e74(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x33;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058e38(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x51;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058dfc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x52;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058dc0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x78;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058d84(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x7a;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058d48(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x7b;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058d0c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x79;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058ccc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mLookMode = 2;
    a0->mWinkKind = 1;
    func_02026484(a0);
    func_02025538(a0);
}

void func_02058c90(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf5;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058c54(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf6;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
    func_0202bdcc(a0);
}

void func_02058c14(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf7;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058bd4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf8;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058ba0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf9;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058b6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058b2c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfb;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058aec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfc;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058ab8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfd;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058a84(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfe;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058a50(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xff;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058a1c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x100;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_020589d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x101;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058994(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x102;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058950(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x103;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058910(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x104;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_020588cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x105;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058894(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x106;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_0205885c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x107;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_02058828(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x108;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_020587f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x109;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025690(a0);
}

void func_020587b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10c;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

void func_02058774(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10d;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

void func_02058738(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10c;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

void func_020586f8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10d;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

void func_020586b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02023644(a0, 0x3c, 1);
}

void func_02058680(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_0205864c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_02058614(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_020585dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 5;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_020585a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_02058574(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_0205853c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_0203801c();
    a0->mLookMode = 5;
    func_02025dc4(a0);
    func_020254dc(a0);
}

void func_02058504(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11d;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_020254dc(a0);
}

void func_020584d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_020254dc(a0);
}
