#include "ov005/code_0215f638.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_02160250.h"
#include "ov005/code_02160ecc.h"
#include "code_020852e0.h"

s32 gBathParticleScale = 0x1800;

void UpdateBathEmitter39(struct Unk02081174 *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 size;
    s32 extent;
    Vec3 pos;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    GetBathPartSphere(dog, 7, &pos, &extent);
    emitter->mUnk_20.x = pos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = pos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = pos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter39Level;
    if (level == 0) {
        emitter->mUnk_1c |= 2;
    } else {
        emitter->mUnk_1c &= ~2;
        emitter->mUnk_5c = (MUL_FIXED12_ROUNDED(level, -0x5a000) >> 0xc) + 0x64;
    }
    emitter->mUnk_54 = (s16) func_02028120(dog);
    size = func_02028120(dog);
    emitter->mUnk_44 = (s16) MUL_FIXED12_ROUNDED(size, 0x30a);
}

void UpdateBathEmitter55(struct Unk02081174 *emitter) {
    void *dog;
    s32 axisY;
    s32 axisZ;
    s32 size;
    s32 size2;
    s32 size3;
    Vec3 center;
    Vec3 end;
    Vec3 start;
    MtxFx43 dogMtx;
    Vec3 axis;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    func_020275e0(dog, &center);
    func_0202755c(dog, &dogMtx);
    axisY = dogMtx.mRows[2].y;
    axis.x = dogMtx.mRows[2].x;
    axisZ = dogMtx.mRows[2].z;
    axis.y = axisY;
    axis.z = axisZ;
    size = func_02028120(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size, 0xe66), &axis, &center, &end);
    size2 = func_02028120(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size2, -0xe66), &axis, &center, &start);
    SPLUtil_SetCylinderEmitterDir(emitter, &end, &start);
    size3 = func_02028120(dog);
    emitter->mUnk_44 = MUL_FIXED12_ROUNDED(size3, 0xe66);
    emitter->mUnk_54 = (s16) func_02028120(dog);
}

void UpdateBathEmitter56And57(struct Unk02081174 *emitter) {
    void *dog;
    s32 axisY;
    s32 axisZ;
    s32 size;
    s32 size2;
    Vec3 center;
    Vec3 end;
    Vec3 start;
    MtxFx43 dogMtx;
    Vec3 axis;

    dog = func_01ffdb08(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, 6, &center);
    func_0202755c(dog, &dogMtx);
    axisY = dogMtx.mRows[2].y;
    axis.x = dogMtx.mRows[2].x;
    axisZ = dogMtx.mRows[2].z;
    axis.y = axisY;
    axis.z = axisZ;
    size = func_02028120(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size, 0xc00), &axis, &center, &end);
    size2 = func_02028120(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size2, -0xc00), &axis, &center, &start);
    SPLUtil_SetCylinderEmitterDir(emitter, &end, &start);
    emitter->mUnk_44 = (s16) func_02028120(dog);
    emitter->mUnk_54 = (s16) func_02028120(dog);
}

static inline struct Unk02081174 *CreateBathEmitter(s32 resourceId, Vec3 *pos) {
    struct Unk02111fc4 *effects;

    effects = data_0215a070;
    return SPLManager_CreateEmitter(effects ? effects->mUnk_00 : 0, resourceId, pos);
}

void CreateBathEmitters(s32 dogIndex) {
    void *dog;
    s32 scale;
    s32 size;
    Vec3 zeroPos;
    Vec3 *posPtr;

    posPtr = (Vec3 *) &zeroPos.x;
    posPtr->x = 0;
    posPtr->y = 0;
    posPtr->z = 0;
    dog = func_01ffdb08(dogIndex);
    gBathEmitters->mDogIndex = dogIndex;
    gBathEmitters->mFacesLeft = func_020c2b08(dog);
    scale = gBathParticleScale;
    size = func_02028120(dog);
    gBathEmitters->mParticleScale = MUL_FIXED12_ROUNDED(size, scale);
    gBathEmitters->mEmitter42 = CreateBathEmitter(0x2a, &zeroPos);
    gBathEmitters->mEmitter42->mUnk_6c = UpdateBathEmitter42;
    gBathEmitters->mEmitter43Part1 = CreateBathEmitter(0x2b, &zeroPos);
    gBathEmitters->mEmitter43Part1->mUnk_6c = UpdateBathEmitter43Part1;
    gBathEmitters->mEmitter43Part2 = CreateBathEmitter(0x2b, &zeroPos);
    gBathEmitters->mEmitter43Part2->mUnk_6c = UpdateBathEmitter43Part2;
    gBathEmitters->mEmitter21 = CreateBathEmitter(0x15, &zeroPos);
    gBathEmitters->mEmitter21->mUnk_6c = UpdateBathEmitter21;
    gBathEmitters->mEmitter44 = CreateBathEmitter(0x2c, &zeroPos);
    gBathEmitters->mEmitter44->mUnk_6c = UpdateBathEmitter44;
    gBathEmitters->mEmitter45 = CreateBathEmitter(0x2d, &zeroPos);
    gBathEmitters->mEmitter45->mUnk_6c = UpdateBathEmitter45;
    gBathEmitters->mEmitter22 = CreateBathEmitter(0x16, &zeroPos);
    gBathEmitters->mEmitter22->mUnk_6c = UpdateBathEmitter22;
    gBathEmitters->mEmitter23 = CreateBathEmitter(0x17, &zeroPos);
    gBathEmitters->mEmitter23->mUnk_6c = UpdateBathEmitter23;
    gBathEmitters->mEmitter24 = CreateBathEmitter(0x18, &zeroPos);
    gBathEmitters->mEmitter24->mUnk_6c = UpdateBathEmitter24;
    gBathEmitters->mEmitter25 = CreateBathEmitter(0x19, &zeroPos);
    gBathEmitters->mEmitter25->mUnk_6c = UpdateBathEmitter25;
    gBathEmitters->mEmitter26 = CreateBathEmitter(0x1a, &zeroPos);
    gBathEmitters->mEmitter26->mUnk_6c = UpdateBathEmitter26;
    gBathEmitters->mEmitter36 = CreateBathEmitter(0x24, &zeroPos);
    gBathEmitters->mEmitter36->mUnk_6c = UpdateBathEmitter36;
    gBathEmitters->mEmitter37 = CreateBathEmitter(0x25, &zeroPos);
    gBathEmitters->mEmitter37->mUnk_6c = UpdateBathEmitter37;
    gBathEmitters->mEmitter38 = CreateBathEmitter(0x26, &zeroPos);
    gBathEmitters->mEmitter38->mUnk_6c = UpdateBathEmitter38;
    gBathEmitters->mEmitter39 = CreateBathEmitter(0x27, &zeroPos);
    gBathEmitters->mEmitter39->mUnk_6c = UpdateBathEmitter39;
    gBathEmitters->mEmitter55 = CreateBathEmitter(0x37, &zeroPos);
    gBathEmitters->mEmitter55->mUnk_6c = UpdateBathEmitter55;
    gBathEmitters->mEmitter55->mUnk_1c |= 2;
    gBathEmitters->mEmitter56 = CreateBathEmitter(0x38, &zeroPos);
    gBathEmitters->mEmitter56->mUnk_6c = UpdateBathEmitter56And57;
    gBathEmitters->mEmitter56->mUnk_1c |= 2;
    gBathEmitters->mEmitter57 = CreateBathEmitter(0x39, &zeroPos);
    gBathEmitters->mEmitter57->mUnk_6c = UpdateBathEmitter56And57;
    gBathEmitters->mEmitter57->mUnk_1c |= 2;
}

void DeleteBathEmitters(void) {
    s16 i;
    struct Unk02081174 *cleared;
    struct Unk02081174 *emitter;
    struct Unk02111fc4 *effects;
    struct Unk0215a070 *manager;
    s16 j;
    struct Unk02081174 *cleared2;
    struct Unk02081174 *emitter2;
    struct Unk02111fc4 *effects2;
    struct Unk0215a070 *manager2;
    struct Unk02081174 *emitter55;
    struct Unk02111fc4 *effects55;
    struct Unk0215a070 *manager55;
    struct Unk02081174 *emitter56;
    struct Unk02111fc4 *effects56;
    struct Unk0215a070 *manager56;
    struct Unk02081174 *emitter57;
    struct Unk02111fc4 *effects57;
    struct Unk0215a070 *manager57;

    cleared = NULL;
    for (i = 0; i < 0xb; i++) {
        emitter = (&gBathEmitters->mEmitter42)[i];
        if (emitter != NULL) {
            effects = data_0215a070;
            manager = effects != NULL ? effects->mUnk_00 : NULL;
            SPLManager_DeleteEmitter(manager, emitter);
            (&gBathEmitters->mEmitter42)[i] = cleared;
        }
    }
    cleared2 = NULL;
    for (j = 0; j < 4; j++) {
        emitter2 = (&gBathEmitters->mEmitter36)[j];
        if (emitter2 != NULL) {
            effects2 = data_0215a070;
            manager2 = effects2 != NULL ? effects2->mUnk_00 : NULL;
            SPLManager_DeleteEmitter(manager2, emitter2);
            (&gBathEmitters->mEmitter36)[j] = cleared2;
        }
    }
    emitter55 = gBathEmitters->mEmitter55;
    if (emitter55 != NULL) {
        effects55 = data_0215a070;
        manager55 = effects55 != NULL ? effects55->mUnk_00 : NULL;
        SPLManager_DeleteEmitter(manager55, emitter55);
        gBathEmitters->mEmitter55 = NULL;
    }
    emitter56 = gBathEmitters->mEmitter56;
    if (emitter56 != NULL) {
        effects56 = data_0215a070;
        manager56 = effects56 != NULL ? effects56->mUnk_00 : NULL;
        SPLManager_DeleteEmitter(manager56, emitter56);
        gBathEmitters->mEmitter56 = NULL;
    }
    emitter57 = gBathEmitters->mEmitter57;
    if (emitter57 == NULL) {
        return;
    }
    effects57 = data_0215a070;
    manager57 = effects57 != NULL ? effects57->mUnk_00 : NULL;
    SPLManager_DeleteEmitter(manager57, emitter57);
    gBathEmitters->mEmitter57 = NULL;
}

s32 GetBathEmitterColor(s32 ratio) {
    s32 blend;

    if (ratio < 0xcd) {
        return 0x3e32;
    }
    if (ratio < 0x99a) {
        blend = FX_Div(ratio - 0xcd, 0x8cd);
        return (u16) ((MUL_FIXED12_ROUNDED(blend, 0xd000) >> 0xc) + 0x12 & 0xff |
                      ((MUL_FIXED12_ROUNDED(blend, 0xe000) >> 0xc) + 0x11 & 0xff) << 5 |
                      ((MUL_FIXED12_ROUNDED(blend, 0x10000) >> 0xc) + 0xf & 0xff) << 0xa);
    }
    return 0x7fff;
}

void SetBathEmitter55Emitting(s32 emitting) {
    struct Unk02081174 *emitter;

    emitter = gBathEmitters->mEmitter55;
    if (!emitter) {
        return;
    }
    emitter->mUnk_1c_1 = emitting == 0;
}

void SetBathEmitters56And57Emitting(s32 emitting) {
    struct Unk02081174 *emitter;

    emitter = gBathEmitters->mEmitter56;
    if (emitter) {
        emitter->mUnk_1c_1 = emitting == 0;
    }
    emitter = gBathEmitters->mEmitter57;
    if (!emitter) {
        return;
    }
    emitter->mUnk_1c_1 = emitting == 0;
}
