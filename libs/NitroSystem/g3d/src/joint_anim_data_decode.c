#include "joint_anim_data_decode.h"
#include "joint_rotation_by_index.h"
#include "vector_length_and_normalize.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_srt_anim_values.h"

// desc[0] is the track format, desc[1] the offset of its keys; frame is fixed point.
void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    s32 sample0;
    u32 lastStep;
    const s16 *values16;
    const s32 *values32;
    u32 info;
    u32 indexA;
    u32 frameIndex;
    s32 sample1;
    u32 indexB;

    frameIndex = FROM_FIXED12(frame);
    values16 = OFFSET_PTR(const s16, jntAnm, desc[1]);
    values32 = OFFSET_PTR(const s32, jntAnm, desc[1]);
    info = desc[0];
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex & 1) {
                if (frameIndex > lastStep) {
                    frameIndex = (lastStep >> 1) + 1;
                    goto single;
                }
                indexA = frameIndex >> 1;
            } else {
                frameIndex >>= 1;
                goto single;
            }
        } else {
            if (frameIndex & 3) {
                if (frameIndex > lastStep) {
                    frameIndex = (frameIndex & 3) + (lastStep >> 2);
                    goto single;
                }
                if (frameIndex & 1) {
                    if (frameIndex & 2) {
                        indexB = frameIndex >> 2;
                        indexA = indexB + 1;
                    } else {
                        indexA = frameIndex >> 2;
                        indexB = indexA + 1;
                    }
                    if (info & JOINT_TRACK_16BIT) {
                        sample0 = values16[indexA];
                        sample1 = values16[indexB];
                        *out = (sample0 + sample0 + sample0 + sample1) >> 2;
                    } else {
                        sample0 = values32[indexA];
                        sample1 = values32[indexB];
                        *out = ((s64) sample0 + sample0 + sample0 + sample1) >> 2;
                    }
                    return;
                }
                indexA = frameIndex >> 2;
            } else {
                frameIndex >>= 2;
                goto single;
            }
        }
        if (info & JOINT_TRACK_16BIT) {
            sample0 = values16[indexA];
            sample1 = (&values16[indexA])[1];
            *out = (sample0 + sample1) >> 1;
        } else {
            sample0 = values32[indexA];
            sample1 = (&values32[indexA])[1];
            *out = (sample0 >> 1) + (sample1 >> 1);
        }
        return;
    }
single:
    if (info & JOINT_TRACK_16BIT) {
        *out = values16[frameIndex];
    } else {
        *out = values32[frameIndex];
    }
}

// Maps a frame to its key index; a track may keep only every second or fourth frame.
static inline u32 GetJointKeyIndex(u32 info, u32 frame) {
    if (info & JOINT_TRACK_STEP_MASK) {
        if (info & JOINT_TRACK_HALF_RATE) {
            frame = (frame & 1) + (frame >> 1);
        } else {
            frame = (frame & 3) + (frame >> 2);
        }
    }
    return frame;
}

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 lastStep;
    const s16 *values16;
    const s32 *values32;
    s32 fraction;
    s32 sample1;
    s32 stepBits;
    u32 info;
    s32 step;
    u32 frameIndex;
    s32 sample0;

    frameIndex = FROM_FIXED12(frame);
    values16 = OFFSET_PTR(const s16, jntAnm, desc[1]);
    values32 = OFFSET_PTR(const s32, jntAnm, desc[1]);
    info = desc[0];
    if (frameIndex == jntAnm->mNumFrame - 1) {
        frameIndex = GetJointKeyIndex(info, frameIndex);
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            stepBits = frame & FIXED12_FRACTION_MASK;
            if (info & JOINT_TRACK_16BIT) {
                sample0 = values16[frameIndex];
                fraction = values16[0];
            } else {
                sample0 = values32[frameIndex];
                fraction = values32[0];
            }
            // Blends from the last key to the first: here stepBits is the fraction of the frame and fraction the first
            // key.
            *out = sample0 + FROM_FIXED12(stepBits * (fraction - sample0));
        } else {
            if (info & JOINT_TRACK_16BIT) {
                *out = values16[frameIndex];
            } else {
                *out = values32[frameIndex];
            }
        }
        return;
    }
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex >= lastStep) {
                frameIndex = lastStep >> 1;
                goto last;
            }
            frameIndex >>= 1;
            fraction = frame & 0x1fff;
            step = 2;
            stepBits = 1;
        } else {
            if (frameIndex >= lastStep) {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
                goto last;
            }
            frameIndex >>= 2;
            fraction = frame & 0x3fff;
            step = 4;
            stepBits = 2;
        }
    } else {
    last:
        fraction = frame & FIXED12_FRACTION_MASK;
        step = 1;
        stepBits = 0;
    }
    if (info & JOINT_TRACK_16BIT) {
        sample0 = values16[frameIndex];
        sample1 = (&values16[frameIndex])[1];
    } else {
        sample0 = values32[frameIndex];
        sample1 = (&values32[frameIndex])[1];
    }
    *out = (sample0 * step + FROM_FIXED12(fraction * (sample1 - sample0))) >> stepBits;
}

static inline void GetScaleByIdx(s32 *dst, u32 info, const FxPairS16 *table16, const FxPairS32 *table32, u32 index) {
    if (info & JOINT_TRACK_16BIT) {
        dst[0] = table16[index].mFirst;
        dst[1] = table16[index].mSecond;
    } else {
        dst[0] = table32[index].mFirst;
        dst[1] = table32[index].mSecond;
    }
}

void getScaleData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 info;
    const FxPairS16 *values16;
    const FxPairS32 *values32;
    u32 indexA;
    s32 second;
    u32 lastStep;
    s32 first;
    const FxPairS16 *pair16;
    const FxPairS32 *pair32;
    u32 frameIndex;

    frameIndex = FROM_FIXED12(frame);
    values16 = OFFSET_PTR(const FxPairS16, jntAnm, desc[1]);
    values32 = OFFSET_PTR(const FxPairS32, jntAnm, desc[1]);
    info = desc[0];
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex & 1) {
                if (frameIndex > lastStep) {
                    frameIndex = (lastStep >> 1) + 1;
                    goto single;
                }
                indexA = frameIndex >> 1;
                goto half;
            }
            frameIndex >>= 1;
            goto single;
        }
        if (frameIndex & 3) {
            if (frameIndex > lastStep) {
                frameIndex = (frameIndex & 3) + (lastStep >> 2);
                goto single;
            }
            if (frameIndex & 1) {
                if (frameIndex & 2) {
                    frameIndex >>= 2;
                    indexA = frameIndex + 1;
                } else {
                    indexA = frameIndex >> 2;
                    frameIndex = indexA + 1;
                }
                if (info & JOINT_TRACK_16BIT) {
                    pair16 = values16 + indexA;
                    first = values16[indexA].mFirst;
                    second = values16[frameIndex].mFirst;
                    out[0] = (first + (first << 1) + second) >> 2;
                    first = pair16->mSecond;
                    second = (values16 + frameIndex)->mSecond;
                    out[1] = (first + (first << 1) + second) >> 2;
                } else {
                    pair32 = values32 + indexA;
                    first = values32[indexA].mFirst;
                    second = values32[frameIndex].mFirst;
                    out[0] = ((s64) first + first + first + second) >> 2;
                    first = pair32->mSecond;
                    second = (values32 + frameIndex)->mSecond;
                    out[1] = ((s64) first + first + first + second) >> 2;
                }
                return;
            }
            indexA = frameIndex >> 2;
            goto half;
        }
        frameIndex >>= 2;
    }
single:
    GetScaleByIdx(out, info, values16, values32, frameIndex);
    return;
half:
    if (info & JOINT_TRACK_16BIT) {
        pair16 = values16 + indexA;
        out[0] = (pair16->mFirst + pair16[1].mFirst) >> 1;
        out[1] = (pair16->mSecond + pair16[1].mSecond) >> 1;
    } else {
        pair32 = values32 + indexA;
        out[0] = (pair32->mFirst + pair32[1].mFirst) >> 1;
        out[1] = (pair32->mSecond + pair32[1].mSecond) >> 1;
    }
}

void getScaleDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    const FxPairS16 *values16;
    const FxPairS32 *values32;
    u32 info;
    s32 scale1;
    u32 frameIndex;
    u32 nextIndex;
    s32 fraction;
    s32 step;
    s32 stepBits;
    s32 invScale1;
    s32 scale0;
    s32 invScale0;
    u32 lastStep;

    frameIndex = FROM_FIXED12(frame);
    values16 = OFFSET_PTR(const FxPairS16, jntAnm, desc[1]);
    values32 = OFFSET_PTR(const FxPairS32, jntAnm, desc[1]);
    info = desc[0];
    if (frameIndex == jntAnm->mNumFrame - 1) {
        frameIndex = GetJointKeyIndex(info, frameIndex);
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            nextIndex = 0;
            goto last;
        }
        GetScaleByIdx(out, info, values16, values32, frameIndex);
        return;
    }
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex >= lastStep) {
                frameIndex = lastStep >> 1;
                nextIndex = frameIndex + 1;
                goto last;
            }
            frameIndex >>= 1;
            nextIndex = frameIndex + 1;
            fraction = frame & 0x1fff;
            step = 2;
            stepBits = 1;
        } else {
            if (frameIndex >= lastStep) {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
                nextIndex = frameIndex + 1;
                goto last;
            }
            frameIndex >>= 2;
            nextIndex = frameIndex + 1;
            fraction = frame & 0x3fff;
            step = 4;
            stepBits = 2;
        }
    } else {
        nextIndex = frameIndex + 1;
    last:
        fraction = frame & FIXED12_FRACTION_MASK;
        step = 1;
        stepBits = 0;
    }
    if (info & JOINT_TRACK_16BIT) {
        scale0 = values16[frameIndex].mFirst;
        invScale0 = values16[frameIndex].mSecond;
        scale1 = values16[nextIndex].mFirst;
        invScale1 = values16[nextIndex].mSecond;
    } else {
        scale0 = values32[frameIndex].mFirst;
        invScale0 = values32[frameIndex].mSecond;
        scale1 = values32[nextIndex].mFirst;
        invScale1 = values32[nextIndex].mSecond;
    }
    out[0] = (scale0 * step + FROM_FIXED12(fraction * (scale1 - scale0))) >> stepBits;
    out[1] = (invScale0 * step + FROM_FIXED12(fraction * (invScale1 - invScale0))) >> stepBits;
}

void getRotData_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    MtxFx33 startMtx;
    MtxFx33 endMtx;
    const s16 *rot3Table;
    const s16 *rot5Table;
    u32 info;
    const u16 *values;
    u32 frameIndex;
    u32 lastStep;
    int pairIndex;
    u32 firstIndex;
    u32 secondIndex;
    BOOL needsCross;

    frameIndex = FROM_FIXED12(frame);
    rot3Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3);
    rot5Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5);
    info = desc[0];
    values = OFFSET_PTR(const u16, jntAnm, desc[1]);
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex & 1) {
                if (frameIndex > lastStep) {
                    frameIndex = (lastStep >> 1) + 1;
                    goto single;
                }
                pairIndex = frameIndex >> 1;
            } else {
                frameIndex >>= 1;
                goto single;
            }
        } else {
            if (frameIndex & 3) {
                if (frameIndex > lastStep) {
                    frameIndex = (frameIndex & 3) + (lastStep >> 2);
                    goto single;
                }
                if (frameIndex & 1) {
                    needsCross = FALSE;
                    if (frameIndex & 2) {
                        secondIndex = frameIndex >> 2;
                        firstIndex = secondIndex + 1;
                    } else {
                        firstIndex = frameIndex >> 2;
                        secondIndex = firstIndex + 1;
                    }
                    needsCross |= getRotDataByIdx_(out, rot3Table, rot5Table, values[firstIndex]);
                    needsCross |= getRotDataByIdx_(&startMtx, rot3Table, rot5Table, values[secondIndex]);
                    out->mRows[0].x = out->mRows[0].x * 3 + startMtx.mRows[0].x;
                    out->mRows[0].y = out->mRows[0].y * 3 + startMtx.mRows[0].y;
                    out->mRows[0].z = out->mRows[0].z * 3 + startMtx.mRows[0].z;
                    out->mRows[1].x = out->mRows[1].x * 3 + startMtx.mRows[1].x;
                    out->mRows[1].y = out->mRows[1].y * 3 + startMtx.mRows[1].y;
                    out->mRows[1].z = out->mRows[1].z * 3 + startMtx.mRows[1].z;
                    VEC_Normalize(&out->mRows[0], &out->mRows[0]);
                    VEC_Normalize(&out->mRows[1], &out->mRows[1]);
                    if (!needsCross) {
                        out->mRows[2].x = out->mRows[2].x * 3 + startMtx.mRows[2].x;
                        out->mRows[2].y = out->mRows[2].y * 3 + startMtx.mRows[2].y;
                        out->mRows[2].z = out->mRows[2].z * 3 + startMtx.mRows[2].z;
                        VEC_Normalize(&out->mRows[2], &out->mRows[2]);
                    } else {
                        ComputeMtxThirdRow_inline(out);
                    }
                    return;
                }
                pairIndex = frameIndex >> 2;
            } else {
                frameIndex >>= 2;
                goto single;
            }
        }
        needsCross = FALSE;
        needsCross |= getRotDataByIdx_(out, rot3Table, rot5Table, values[pairIndex]);
        needsCross |= getRotDataByIdx_(&endMtx, rot3Table, rot5Table, *(values + pairIndex + 1));
        out->mRows[0].x += endMtx.mRows[0].x;
        out->mRows[0].y += endMtx.mRows[0].y;
        out->mRows[0].z += endMtx.mRows[0].z;
        out->mRows[1].x += endMtx.mRows[1].x;
        out->mRows[1].y += endMtx.mRows[1].y;
        out->mRows[1].z += endMtx.mRows[1].z;
        VEC_Normalize(&out->mRows[0], &out->mRows[0]);
        VEC_Normalize(&out->mRows[1], &out->mRows[1]);
        if (!needsCross) {
            out->mRows[2].x += endMtx.mRows[2].x;
            out->mRows[2].y += endMtx.mRows[2].y;
            out->mRows[2].z += endMtx.mRows[2].z;
            VEC_Normalize(&out->mRows[2], &out->mRows[2]);
        } else {
            ComputeMtxThirdRow_inline(out);
        }
        return;
    }
single:
    if (!getRotDataByIdx_(out, rot3Table, rot5Table, values[frameIndex])) {
        return;
    }
    ComputeMtxThirdRow_inline(out);
}

void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    s32 row2ZStart;
    u32 lastStep;
    MtxFx33 startMtx;
    MtxFx33 endMtx;
    BOOL needsCross;
    u32 info;
    const s16 *rot3Table;
    const s16 *rot5Table;
    u32 frameIndex;
    s32 fraction;
    s32 step;
    const u16 *values;
    u32 nextIndex;

    frameIndex = FROM_FIXED12(frame);
    rot3Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3);
    rot5Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5);
    info = desc[0];
    values = OFFSET_PTR(const u16, jntAnm, desc[1]);
    if (frameIndex == jntAnm->mNumFrame - 1) {
        frameIndex = GetJointKeyIndex(info, frameIndex);
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            nextIndex = 0;
            goto interp1;
        }
        if (!getRotDataByIdx_(out, rot3Table, rot5Table, values[frameIndex])) {
            return;
        }
        ComputeMtxThirdRow_inline(out);
        return;
    }
    if (info & JOINT_TRACK_STEP_MASK) {
        lastStep = (info & JOINT_TRACK_LAST_FRAME_MASK) >> 16;
        if (info & JOINT_TRACK_HALF_RATE) {
            if (frameIndex >= lastStep) {
                frameIndex = lastStep >> 1;
                nextIndex = frameIndex + 1;
                goto interp1;
            }
            frameIndex >>= 1;
            nextIndex = frameIndex + 1;
            step = 2;
            fraction = frame & 0x1fff;
        } else {
            if (frameIndex >= lastStep) {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
                nextIndex = frameIndex + 1;
                goto interp1;
            }
            frameIndex >>= 2;
            nextIndex = frameIndex + 1;
            fraction = frame & 0x3fff;
            step = 4;
        }
        goto interp;
    } else {
        nextIndex = frameIndex + 1;
    }
interp1:
    step = 1;
    fraction = frame & FIXED12_FRACTION_MASK;
interp:
    needsCross = FALSE;
    needsCross |= getRotDataByIdx_(&startMtx, rot3Table, rot5Table, values[frameIndex]);
    needsCross |= getRotDataByIdx_(&endMtx, rot3Table, rot5Table, values[nextIndex]);
    out->mRows[0].x = startMtx.mRows[0].x * step + FROM_FIXED12(fraction * (endMtx.mRows[0].x - startMtx.mRows[0].x));
    out->mRows[0].y = startMtx.mRows[0].y * step + FROM_FIXED12(fraction * (endMtx.mRows[0].y - startMtx.mRows[0].y));
    out->mRows[0].z = startMtx.mRows[0].z * step + FROM_FIXED12(fraction * (endMtx.mRows[0].z - startMtx.mRows[0].z));
    out->mRows[1].x = startMtx.mRows[1].x * step + FROM_FIXED12(fraction * (endMtx.mRows[1].x - startMtx.mRows[1].x));
    out->mRows[1].y = startMtx.mRows[1].y * step + FROM_FIXED12(fraction * (endMtx.mRows[1].y - startMtx.mRows[1].y));
    out->mRows[1].z = startMtx.mRows[1].z * step + FROM_FIXED12(fraction * (endMtx.mRows[1].z - startMtx.mRows[1].z));
    VEC_Normalize(&out->mRows[0], &out->mRows[0]);
    VEC_Normalize(&out->mRows[1], &out->mRows[1]);
    if (!needsCross) {
        out->mRows[2].x =
            startMtx.mRows[2].x * step + FROM_FIXED12(fraction * (endMtx.mRows[2].x - startMtx.mRows[2].x));
        out->mRows[2].y =
            startMtx.mRows[2].y * step + FROM_FIXED12(fraction * (endMtx.mRows[2].y - startMtx.mRows[2].y));
        row2ZStart = startMtx.mRows[2].z;
        out->mRows[2].z = startMtx.mRows[2].z * step + FROM_FIXED12(fraction * (endMtx.mRows[2].z - row2ZStart));
        VEC_Normalize(&out->mRows[2], &out->mRows[2]);
    } else {
        ComputeMtxThirdRow_inline(out);
    }
}
