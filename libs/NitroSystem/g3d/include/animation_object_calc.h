#pragma once

#include "types.h"
#include "code_020742bc.h"

#define NODE_FLAG_MOVE_OMITTED 0x1

typedef struct NNSG3dResNodeData {
    /* 00 */ u16 mFlag;
    /* 02 */ s16 mRotFirst;
    /* 04 */ s16 mTransRotData[8];
} NNSG3dResNodeData;

#define JOINT_RESULT_BIT_NO_MOVE 0x4

#ifdef __cplusplus
extern "C" {
#endif

void getMdlTrans_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif
