#include "code_0207cc68.h"
#include "background_sprite_and_palette_loading.h"
#include "code_0200347c.h"
#include "code_020652a4.h"
#include "code_0206ae88.h"
#include "code_0206af48.h"
#include "code_0206afb8.h"
#include "code_0206b02c.h"
#include "code_0206b11c.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206bd0c.h"
#include "code_0206bf10.h"
#include "code_0206c024.h"
#include "code_0206c1f8.h"
#include "texture_and_clear_image_loading.h"
#include "vram_load_3d_graphics.h"
#include "code_0207cf7c.h"

void (*const data_0212926c[36])() = {
    func_0207cf4c, func_0207cf1c, func_0207ceec, func_0207cebc, func_0207ceb0, func_0207cea4,
    func_0207ce98, func_0207ce8c, func_0207ce80, func_0207ce74, func_0207ce68, func_0207ce5c,
    func_0207ce50, func_0207ce44, func_0207ce38, func_0207ce2c, func_0207cdfc, func_0207cdcc,
    func_0207cdc0, func_0207cdb4, func_0207cda8, func_0207cd9c, func_0207cd90, func_0207cd84,
    func_0207cd78, func_0207cd6c, func_0207cd60, func_0207cd54, func_0207cd48, func_0207cd3c,
    func_0207cd30, func_0207cd24, func_0207ccf4, func_0207ccc4, func_0207ccb8, func_0207ccac,
};

void func_0207cf4c(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadTex();
    GX_LoadTex(a0, a1, a2);
    GX_EndLoadTex();
}

void func_0207cf1c(u8 *a0, s32 a1, s32 a2) {
    GX_BeginLoadTexPltt();
    func_0206bf68(a0, a1, a2);
    func_0206bf10();
}

void func_0207ceec(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageColor(a0, a2);
    func_0206bd0c();
}

void func_0207cebc(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageDepth(a0, a2);
    func_0206bd0c();
}

void func_0207ceb0(void *a0, s32 a1, s32 a2) {
    func_0206b64c(a0, a1, a2);
}

void func_0207cea4(void *a0, s32 a1, s32 a2) {
    func_0206b57c(a0, a1, a2);
}

void func_0207ce98(void *a0, s32 a1, s32 a2) {
    func_0206b4ac(a0, a1, a2);
}

void func_0207ce8c(void *a0, s32 a1, s32 a2) {
    func_0206b3dc(a0, a1, a2);
}

void func_0207ce80(void *a0, s32 a1, s32 a2) {
    func_0206b98c(a0, a1, a2);
}

void func_0207ce74(void *a0, s32 a1, s32 a2) {
    func_0206b8bc(a0, a1, a2);
}

void func_0207ce68(void *a0, s32 a1, s32 a2) {
    func_0206b7ec(a0, a1, a2);
}

void func_0207ce5c(void *a0, s32 a1, s32 a2) {
    func_0206b71c(a0, a1, a2);
}

void func_0207ce50(void *a0, s32 a1, s32 a2) {
    func_0206b7ec(a0, a1, a2);
}

void func_0207ce44(void *a0, s32 a1, s32 a2) {
    func_0206b71c(a0, a1, a2);
}

void func_0207ce38(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJPltt(a0, a1, a2);
}

void func_0207ce2c(void *a0, s32 a1, s32 a2) {
    GX_LoadBGPltt(a0, a1, a2);
}

void func_0207cdfc(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadOBJExtPltt();
    func_0206b0a8(a0, a1, a2);
    func_0206b050();
}

void func_0207cdcc(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(a0, a1, a2);
    GX_EndLoadBGExtPltt();
}

void func_0207cdc0(void *a0, s32 a1, s32 a2) {
    GX_LoadOAM(a0, a1, a2);
}

void func_0207cdb4(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJ(a0, a1, a2);
}

void func_0207cda8(void *a0, s32 a1, s32 a2) {
    func_0206b5e4(a0, a1, a2);
}

void func_0207cd9c(void *a0, s32 a1, s32 a2) {
    func_0206b514(a0, a1, a2);
}

void func_0207cd90(void *a0, s32 a1, s32 a2) {
    func_0206b444(a0, a1, a2);
}

void func_0207cd84(void *a0, s32 a1, s32 a2) {
    func_0206b374(a0, a1, a2);
}

void func_0207cd78(void *a0, s32 a1, s32 a2) {
    func_0206b924(a0, a1, a2);
}

void func_0207cd6c(void *a0, s32 a1, s32 a2) {
    func_0206b854(a0, a1, a2);
}

void func_0207cd60(struct Unk020d467c *a0, s32 a1, s32 a2) {
    func_0206b784(a0, a1, a2);
}

void func_0207cd54(void *a0, s32 a1, s32 a2) {
    func_0206b6b4(a0, a1, a2);
}

void func_0207cd48(struct Unk020d467c *a0, s32 a1, s32 a2) {
    func_0206b784(a0, a1, a2);
}

void func_0207cd3c(void *a0, s32 a1, s32 a2) {
    func_0206b6b4(a0, a1, a2);
}

void func_0207cd30(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJPltt(a0, a1, a2);
}

void func_0207cd24(void *a0, s32 a1, s32 a2) {
    GXS_LoadBGPltt(a0, a1, a2);
}

void func_0207ccf4(void *a0, s32 a1, s32 a2) {
    func_0206af48();
    GXS_LoadOBJExtPltt(a0, a1, a2);
    func_0206ae88();
}

void func_0207ccc4(void *a0, s32 a1, s32 a2) {
    func_0206b02c();
    GXS_LoadBGExtPltt(a0, a1, a2);
    func_0206af6c();
}

void func_0207ccb8(void *a0, s32 a1, s32 a2) {
    GXS_LoadOAM(a0, a1, a2);
}

void func_0207ccac(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJ(a0, a1, a2);
}

void DoTransfer_(NNSGfdVramTransferTask *a0) {
    void (*v1)();

    v1 = data_0212926c[a0->mType];
    func_0208022c(a0->mPSrc, a0->mSzByte);
    v1(a0->mPSrc, a0->mDstAddr, a0->mSzByte);
}
