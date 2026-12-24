#pragma once

#include "types.h"

struct Unk02153dd0;

struct Unk02153dd0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk02153dd0 s_managerState_;

void NNS_GfdInitFrmPlttVramManager(s32 szByte, s32 useAsDefault);
