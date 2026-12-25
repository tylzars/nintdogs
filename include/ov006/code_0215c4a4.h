#pragma once

#include "types.h"
#include "code_02007de4.h"

struct DogObject;
struct MapToolEntry;

struct Unkov006_0215c4a4Z {
    /* 0 */ s32 mUnk_00[6];
};

struct Unkov006_0215cdc8Z {
    /* 0 */ s32 mUnk_00[6];
};

struct Unkov006_0215d188U {
    /* 0 */ Vec3 mUnk_00;
};

struct Unkov006_0215d188W {
    /* 0 */ Vec3 mUnk_00;
};

struct Unkov006_0215d188X {
    /* 0 */ Vec3 mUnk_00;
};

extern struct Unkov006_0215cdc8Z data_ov006_02163e84;

extern s8 data_ov006_02163e40[];
extern Vec3 data_ov006_02163e48;

void func_ov006_0215f7d8(void);
void func_ov006_0215f524(struct DogObject *dog, s32 *bestDistance, BOOL skipRecent, BOOL setLookTarget);
BOOL func_ov006_0215f3e4(struct DogObject *dog);
s32 func_ov006_0215f240(void *dog);
void func_ov006_0215f214(struct DogObject *dog);
void func_ov006_0215f1c8(struct DogObject *dog);
void func_ov006_0215f010(struct DogObject *dog);
void func_ov006_0215ead0(struct DogObject *dog);
void func_ov006_0215eac4(struct DogObject *dog);
void func_ov006_0215eab8(struct DogObject *dog);
void func_ov006_0215eaac(struct DogObject *dog);
void func_ov006_0215eaa0(struct DogObject *dog);
void func_ov006_0215ea94(struct DogObject *dog);
void func_ov006_0215ea88(struct DogObject *dog);
s32 func_ov006_0215e870(struct DogObject *dog, struct MapToolEntry *obstacle, BOOL isScoring, BOOL hideCloseView);
void func_ov006_0215e148(struct DogObject *dog);
void func_ov006_0215dc14(struct DogObject *dog, s32 skillIndex, s32 nextState, s32 pointIndex, BOOL animateTaps, BOOL followsTouch);
void func_ov006_0215d798(struct DogObject *dog);
void func_ov006_0215d188(struct DogObject *dog);
void func_ov006_0215d0fc(struct DogObject *dog);
void func_ov006_0215d070(struct DogObject *dog);
void func_ov006_0215cfe4(struct DogObject *dog);
void func_ov006_0215cfa8(struct DogObject *dog);
void func_ov006_0215cdc8(struct DogObject *dog);
void func_ov006_0215c720(struct DogObject *dog);
void func_ov006_0215c6ec(struct DogObject *dog);
void func_ov006_0215c4a4(struct DogObject *dog);

static inline s32 GetAgilityPathCount(const struct MapToolPath *path) {
    return path->mPointCount;
}
