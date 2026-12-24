#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"

struct Unk02077d9c;

struct Unk02077d9c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern const s8 data_02129148[];
extern s32 (*data_0213cd70)();
extern s32 (*data_0213cd74)();
extern s32 (*data_0213cd78)();
extern s32 (*data_0213cd7c)();

void NNS_G3dGeSetBuffer(s32 *commandBuffer);
s32 NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file);
s32 func_02077d30(u8 *a0, void *a1, s32 a2);
struct Unk02077d9c *func_02077d9c(struct Unk02077d9c *a0, s32 a1);
s32 func_02077dfc(struct Unk02077d9c *a0);
