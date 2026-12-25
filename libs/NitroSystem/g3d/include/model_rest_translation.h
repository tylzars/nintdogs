#pragma once

#include "texture_size_and_key.h"

#define NODE_FLAG_MOVE_OMITTED 0x1

#define JOINT_RESULT_BIT_NO_MOVE 0x4

typedef struct NNSG3dResNodeData {
    /* 00 */ u16 mFlag;
    /* 02 */ s16 mRotFirst;
    /* 04 */ s16 mTransRotData[8];
} NNSG3dResNodeData;

void getMdlTrans_(NNSG3dJntAnmResult *out);
