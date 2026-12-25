#pragma once

#include "main/code_020e8bd4.h"

struct DogObject;

struct NpcMessage {
    /* 0 */ struct NpcMessageId mMessageId;
    /* 4 */ struct DogObject *mDog;
    /* 8 */ s32 pad_08[1];
};

struct RecordPick {
    /* 0 */ s16 *mRecord;
    /* 4 */ s32 mIsUsed;
    /* 8 */ s16 mPlace;
};

struct MessageTestScene {
    /* 0 */ s32 mFadeFrames;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mMessageId;
    /* a */ u16 mVariant;
};

struct CountText {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mOpenFrames;
};

struct Quaternion {
    /* 0 */ s32 mW;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mZ;
};

extern struct SceneHandlers gMessageTestSceneDesc;
extern s32 gRecordClass;
extern s32 gNpcMessageRandom;
extern s32 gNpcMessageDoneFlags;
extern s32 gRecordCount;
extern s32 gRecordIndex;
extern u16 gRecordCountText[];

void InitMessageTestScene(struct MessageTestScene *a0);
void NopMessageTestUpdate(void);
void NopMessageTestSetupMain(void);
void UpdateMessageTestMain(struct MessageTestScene *scene);
void NopMessageTestDraw(void);
void NopMessageTestSlot20(void);
void NopMessageTestSetupFadeIn(void);
void UpdateMessageTestFadeIn(struct MessageTestScene *fadeFrames);
void SetupMessageTestFadeOut(struct MessageTestScene *fadeFrames);
void UpdateMessageTestFadeOut(struct MessageTestScene *fadeFrames);
s32 ResetNpcMessages(void);
void PickNpcMessage(struct NpcMessageId *outMessage, s32 npcIndex, struct DogObject *dog);
void SetNpcMessageKindVariant(struct NpcMessage *message);
void SetNpcMessagePointsVariant(struct NpcMessage *message);
void SetNpcMessageTrainerVariant(struct NpcMessage *message);
void SetNpcMessageStat7Variant(struct NpcMessage *message);
void PickNpcMessageRecord(struct NpcMessage *message);
u16 *GetRecordClassText(void);
u16 *GetNpcMessageTagText(s32 tagId, s32 tagIndex);
