#include "code_020788ec.h"
#include "code_02067ef8.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_0207a498.h"

BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3, const s16 *rot5, u32 info);

void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    s32 sample0;
    u32 lastStep;
    const u8 *values;
    u32 info;
    u32 indexA;
    u32 frameIndex;
    s32 sample1;
    u32 indexB;

    frameIndex = FROM_FIXED12(frame);
    values = (const u8 *) jntAnm + desc[1];
    info = desc[0];
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
                    if (info & 0x20000000) {
                        sample0 = ((const s16 *) values)[indexA];
                        sample1 = ((const s16 *) values)[indexB];
                        *out = (sample0 + sample0 + sample0 + sample1) >> 2;
                    } else {
                        sample0 = ((const s32 *) values)[indexA];
                        sample1 = ((const s32 *) values)[indexB];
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
        if (info & 0x20000000) {
            sample0 = ((const s16 *) values)[indexA];
            sample1 = (&((const s16 *) values)[indexA])[1];
            *out = (sample0 + sample1) >> 1;
        } else {
            sample0 = ((const s32 *) values)[indexA];
            sample1 = (&((const s32 *) values)[indexA])[1];
            *out = (sample0 >> 1) + (sample1 >> 1);
        }
        return;
    }
single:
    if (info & 0x20000000) {
        *out = ((const s16 *) values)[frameIndex];
    } else {
        *out = ((const s32 *) values)[frameIndex];
    }
}

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 lastStep;
    const u8 *values;
    s32 fraction;
    s32 sample1;
    s32 stepBits;
    u32 info;
    s32 step;
    u32 frameIndex;
    s32 sample0;

    frameIndex = FROM_FIXED12(frame);
    values = (const u8 *) jntAnm + desc[1];
    info = desc[0];
    if (frameIndex == jntAnm->mNumFrame - 1) {
        if (info & 0xc0000000) {
            if (info & 0x40000000) {
                frameIndex = (frameIndex & 1) + (frameIndex >> 1);
            } else {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
            }
        }
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            stepBits = frame & FIXED12_FRACTION_MASK;
            if (info & 0x20000000) {
                sample0 = ((const s16 *) values)[frameIndex];
                fraction = ((const s16 *) values)[0];
            } else {
                sample0 = ((const s32 *) values)[frameIndex];
                fraction = ((const s32 *) values)[0];
            }
            *out = sample0 + ((stepBits * (fraction - sample0)) >> 12);
        } else {
            if (info & 0x20000000) {
                *out = ((const s16 *) values)[frameIndex];
            } else {
                *out = ((const s32 *) values)[frameIndex];
            }
        }
        return;
    }
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
    if (info & 0x20000000) {
        sample0 = ((const s16 *) values)[frameIndex];
        sample1 = (&((const s16 *) values)[frameIndex])[1];
    } else {
        sample0 = ((const s32 *) values)[frameIndex];
        sample1 = (&((const s32 *) values)[frameIndex])[1];
    }
    *out = (sample0 * step + ((fraction * (sample1 - sample0)) >> 12)) >> stepBits;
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
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
                if (info & 0x20000000) {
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
    if (info & 0x20000000) {
        out[0] = values16[frameIndex].mFirst;
        out[1] = values16[frameIndex].mSecond;
    } else {
        out[0] = values32[frameIndex].mFirst;
        out[1] = values32[frameIndex].mSecond;
    }
    return;
half:
    if (info & 0x20000000) {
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
        if (info & 0xc0000000) {
            if (info & 0x40000000) {
                frameIndex = (frameIndex & 1) + (frameIndex >> 1);
            } else {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
            }
        }
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            nextIndex = 0;
            goto last;
        }
        if (info & 0x20000000) {
            out[0] = values16[frameIndex].mFirst;
            out[1] = values16[frameIndex].mSecond;
        } else {
            out[0] = values32[frameIndex].mFirst;
            out[1] = values32[frameIndex].mSecond;
        }
        return;
    }
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
    if (info & 0x20000000) {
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
    out[0] = (scale0 * step + ((fraction * (scale1 - scale0)) >> 12)) >> stepBits;
    out[1] = (invScale0 * step + ((fraction * (invScale1 - invScale0)) >> 12)) >> stepBits;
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
    int needsCross;
    s32 row0X;
    s32 row0Y;
    s32 row0Z;
    s32 row1X;
    s32 row1Y;
    s32 row1Z;

    frameIndex = FROM_FIXED12(frame);
    rot3Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3);
    rot5Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5);
    info = desc[0];
    values = OFFSET_PTR(const u16, jntAnm, desc[1]);
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
                    needsCross = 0;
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
                    if (needsCross == 0) {
                        out->mRows[2].x = out->mRows[2].x * 3 + startMtx.mRows[2].x;
                        out->mRows[2].y = out->mRows[2].y * 3 + startMtx.mRows[2].y;
                        out->mRows[2].z = out->mRows[2].z * 3 + startMtx.mRows[2].z;
                        VEC_Normalize(&out->mRows[2], &out->mRows[2]);
                    } else {
                        row1Z = out->mRows[1].z;
                        row0X = out->mRows[0].x;
                        row1X = out->mRows[1].x;
                        row0Z = out->mRows[0].z;
                        row0Y = out->mRows[0].y;
                        row1Y = out->mRows[1].y;
                        out->mRows[2].x = (row0Y * row1Z - row0Z * row1Y) >> 12;
                        out->mRows[2].y = (row0Z * row1X - row0X * row1Z) >> 12;
                        out->mRows[2].z = (row0X * row1Y - row0Y * row1X) >> 12;
                    }
                    return;
                }
                pairIndex = frameIndex >> 2;
            } else {
                frameIndex >>= 2;
                goto single;
            }
        }
        needsCross = 0;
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
        if (needsCross == 0) {
            out->mRows[2].x += endMtx.mRows[2].x;
            out->mRows[2].y += endMtx.mRows[2].y;
            out->mRows[2].z += endMtx.mRows[2].z;
            VEC_Normalize(&out->mRows[2], &out->mRows[2]);
        } else {
            row1Z = out->mRows[1].z;
            row0X = out->mRows[0].x;
            row1X = out->mRows[1].x;
            row0Z = out->mRows[0].z;
            row0Y = out->mRows[0].y;
            row1Y = out->mRows[1].y;
            out->mRows[2].x = (row0Y * row1Z - row0Z * row1Y) >> 12;
            out->mRows[2].y = (row0Z * row1X - row0X * row1Z) >> 12;
            out->mRows[2].z = (row0X * row1Y - row0Y * row1X) >> 12;
        }
        return;
    }
single:
    if (getRotDataByIdx_(out, rot3Table, rot5Table, values[frameIndex]) == 0) {
        return;
    }
    row1Z = out->mRows[1].z;
    row0X = out->mRows[0].x;
    row1X = out->mRows[1].x;
    row0Z = out->mRows[0].z;
    row0Y = out->mRows[0].y;
    row1Y = out->mRows[1].y;
    out->mRows[2].x = (row0Y * row1Z - row0Z * row1Y) >> 12;
    out->mRows[2].y = (row0Z * row1X - row0X * row1Z) >> 12;
    out->mRows[2].z = (row0X * row1Y - row0Y * row1X) >> 12;
}

void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    s32 row2ZStart;
    s32 row0Y;
    u32 lastStep;
    MtxFx33 startMtx;
    MtxFx33 endMtx;
    u32 needsCross;
    s32 row1Z;
    s32 row1X;
    s32 row1Y;
    u32 info;
    const s16 *rot3Table;
    s32 row1ZSaved;
    const s16 *rot5Table;
    u32 frameIndex;
    s32 fraction;
    s32 step;
    s32 row0X;
    const u16 *values;
    s32 row0Z;
    u32 nextIndex;

    frameIndex = FROM_FIXED12(frame);
    rot3Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3);
    rot5Table = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5);
    info = desc[0];
    values = OFFSET_PTR(const u16, jntAnm, desc[1]);
    if (frameIndex == jntAnm->mNumFrame - 1) {
        if (info & 0xc0000000) {
            if (info & 0x40000000) {
                frameIndex = (frameIndex & 1) + (frameIndex >> 1);
            } else {
                frameIndex = (frameIndex & 3) + (frameIndex >> 2);
            }
        }
        if (jntAnm->mFlag & JOINT_ANIM_WRAP_AROUND) {
            nextIndex = 0;
            goto interp1;
        }
        if (getRotDataByIdx_(out, rot3Table, rot5Table, values[frameIndex]) == 0) {
            return;
        }
        row1Z = out->mRows[1].z;
        row0X = out->mRows[0].x;
        row1X = out->mRows[1].x;
        row0Y = out->mRows[0].y;
        row0Z = out->mRows[0].z;
        row1Y = out->mRows[1].y;
        out->mRows[2].x = (row0Y * row1Z - row0Z * row1Y) >> 12;
        out->mRows[2].y = (row0Z * row1X - row0X * row1Z) >> 12;
        out->mRows[2].z = (row0X * row1Y - row0Y * row1X) >> 12;
        return;
    }
    if (info & 0xc0000000) {
        lastStep = (info & 0x1fff0000) >> 16;
        if (info & 0x40000000) {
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
    needsCross = 0;
    needsCross |= getRotDataByIdx_(&startMtx, rot3Table, rot5Table, values[frameIndex]);
    needsCross |= getRotDataByIdx_(&endMtx, rot3Table, rot5Table, values[nextIndex]);
    out->mRows[0].x = startMtx.mRows[0].x * step + ((fraction * (endMtx.mRows[0].x - startMtx.mRows[0].x)) >> 12);
    out->mRows[0].y = startMtx.mRows[0].y * step + ((fraction * (endMtx.mRows[0].y - startMtx.mRows[0].y)) >> 12);
    out->mRows[0].z = startMtx.mRows[0].z * step + ((fraction * (endMtx.mRows[0].z - startMtx.mRows[0].z)) >> 12);
    out->mRows[1].x = startMtx.mRows[1].x * step + ((fraction * (endMtx.mRows[1].x - startMtx.mRows[1].x)) >> 12);
    out->mRows[1].y = startMtx.mRows[1].y * step + ((fraction * (endMtx.mRows[1].y - startMtx.mRows[1].y)) >> 12);
    out->mRows[1].z = startMtx.mRows[1].z * step + ((fraction * (endMtx.mRows[1].z - startMtx.mRows[1].z)) >> 12);
    VEC_Normalize(&out->mRows[0], &out->mRows[0]);
    VEC_Normalize(&out->mRows[1], &out->mRows[1]);
    if (needsCross == 0) {
        out->mRows[2].x = startMtx.mRows[2].x * step + ((fraction * (endMtx.mRows[2].x - startMtx.mRows[2].x)) >> 12);
        out->mRows[2].y = startMtx.mRows[2].y * step + ((fraction * (endMtx.mRows[2].y - startMtx.mRows[2].y)) >> 12);
        row2ZStart = startMtx.mRows[2].z;
        out->mRows[2].z = startMtx.mRows[2].z * step + ((fraction * (endMtx.mRows[2].z - row2ZStart)) >> 12);
        VEC_Normalize(&out->mRows[2], &out->mRows[2]);
    } else {
        row1ZSaved = out->mRows[1].z;
        row0X = out->mRows[0].x;
        row0Z = out->mRows[0].z;
        row1Z = row1ZSaved;
        row1X = out->mRows[1].x;
        row0Y = out->mRows[0].y;
        row1Y = out->mRows[1].y;
        out->mRows[2].x = (row0Y * row1Z - row0Z * row1Y) >> 12;
        out->mRows[2].y = (row0Z * row1X - row0X * row1Z) >> 12;
        out->mRows[2].z = (row0X * row1Y - row0Y * row1X) >> 12;
    }
}
