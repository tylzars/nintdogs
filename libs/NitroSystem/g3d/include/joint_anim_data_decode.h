#pragma once

#include "anim_object_size.h"

#define JOINT_ANIM_WRAP_AROUND 0x2

// Fields of a track's format word: keys every second (HALF_RATE) or else every fourth frame when the step bits are
// set, up to the last such frame; keys of 16 bits instead of 32.
#define JOINT_TRACK_STEP_MASK 0xc0000000
#define JOINT_TRACK_HALF_RATE 0x40000000
#define JOINT_TRACK_16BIT 0x20000000
#define JOINT_TRACK_LAST_FRAME_MASK 0x1fff0000

typedef struct NNSG3dResJntAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u16 mNumNode;
    /* 08 */ u32 mFlag;
    /* 0c */ u32 mOfsRot3;
    /* 10 */ u32 mOfsRot5;
    /* 14 */ u16 mTagOffsets[1]; // byte offsets from this struct, one per node
} NNSG3dResJntAnm;

typedef struct FxPairS32 {
    /* 00 */ s32 mFirst;
    /* 04 */ s32 mSecond;
} FxPairS32;

void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getRotData_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
