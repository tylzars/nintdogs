#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "main/code_020a2428.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

#define TRICK_LIST_STATE_MAIN 0
#define TRICK_LIST_STATE_FLASH 1
#define TRICK_LIST_STATE_ASK 2
#define TRICK_LIST_STATE_BACK 3
#define TRICK_LIST_STATE_CONFIRM 4
#define TRICK_LIST_STATE_FORGET 5
#define TRICK_LIST_STATE_VIEW_ONLY 6
struct HotelSelectScene;
struct DogName;
struct TrickListScene;

struct TrickListScene {
    /* 0000 */ struct ScrollList mScrollList;
    /* 0068 */ s16 mTrickIndices[16];
    /* 0088 */ s32 mTrickCount;
    /* 008c */ s32 mTouchedRow;
    /* 0090 */ s32 mStateFrames;
    /* 0094 */ s32 mState;
    /* 0098 */ u8 pad_0098[0x1c78];
    /* 1d10 */ s32 mParams[2];
};

extern struct SceneHandlers gTrickListSceneHandlers;

void SetupHotelSelectDogs(struct HotelSelectScene *scene);
BOOL TryPickHotelDog(struct HotelSelectScene *scene, s32 rect);
BOOL TryPickHomeDog(struct HotelSelectScene *scene, s32 rect);
u16 *GetHotelSwapTagText(s32 tag, s32 occurrence);
u16 *GetHotelSelectTagText(s32 tag, s32 a1);
void UpdateTrickListSceneLeave(void);
void SetupTrickListSceneLeave(void);
void UpdateTrickListSceneEnter(void);
void SetupTrickListSceneEnter(void);
void NopTrickListSceneAfterTransfer(void);
void TrickListSceneBeforeTransfer(struct TrickListScene *scene);
void UpdateTrickListSceneMain(struct TrickListScene *scene);
void SetupTrickListSceneMain(struct TrickListScene *scene);
void NopUpdateTrickListScene(void);

struct LabelLayout;
struct FriendListScene;
struct TrickListConsoleView;
struct TrickListSceneView;
struct SceneHandlers;

struct TrickListSceneView {
    /* 00 */ struct ScrollList mScrollList;
    /* 68 */ s16 mTrickIndices[18];
    /* 8c */ s32 mTouchedRow;
};

struct TrickListConsoleView {
    /* 0000 */ s32 pad_00[49];
    /* 00c4 */ struct TrickListSceneView mScene;
    /* 0154 */ s32 pad_154[1824];
    /* 1dd4 */ s32 mDogIndex;
};

extern u16 gTrickListRowCellIds[];

void InitTrickListScene(struct TrickListScene *scene);
void PrintTrickListRow(s32 row, s32 entry);
u16 *GetTrickListTagText(s32 tag, s32 a1);
