#pragma once

#include "types.h"

struct DogObject;

struct NpcMessageId {
    /* 0 */ u16 mMessageId;
    /* 2 */ u16 mVariant;
};

struct NpcMessage {
    /* 0 */ struct NpcMessageId mMessageId;
    /* 4 */ struct DogObject *mDog;
    /* 8 */ s32 pad_08[1];
};

struct RecordPick {
    /* 0 */ s16 *mRecord;
    /* 4 */ BOOL mIsUsed;
    /* 8 */ s16 mPlace;
};

struct MessageTestScene {
    /* 0 */ s32 mFadeFrames;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mMessageId;
    /* a */ u16 mVariant;
};

extern struct SceneHandlers gMessageTestSceneHandlers;
extern s32 gRecordClass;
extern s32 gNpcMessageRandom;
extern s32 gNpcMessageDoneFlags;
extern s32 gRecordCount;
extern s32 gRecordIndex;
extern u16 gRecordCountText[];

void InitMessageTestScene(struct MessageTestScene *scene);
void NopMessageTestUpdate(void);
void NopMessageTestSetupMain(void);
void UpdateMessageTestMain(struct MessageTestScene *scene);
void NopMessageTestSceneBeforeTransfer(void);
void NopMessageTestSceneAfterTransfer(void);
void NopSetupMessageTestSceneEnter(void);
void UpdateMessageTestSceneEnter(struct MessageTestScene *scene);
void SetupMessageTestSceneLeave(struct MessageTestScene *scene);
void UpdateMessageTestSceneLeave(struct MessageTestScene *scene);
s32 ResetNpcMessages(void);
void PickNpcMessage(struct NpcMessageId *outMessage, s32 npcIndex, struct DogObject *dog);
void SetNpcMessageKindVariant(struct NpcMessage *message);
void SetNpcMessagePointsVariant(struct NpcMessage *message);
void SetNpcMessageTrainerVariant(struct NpcMessage *message);
void SetNpcMessageStat7Variant(struct NpcMessage *message);
void PickNpcMessageRecord(struct NpcMessage *message);
u16 *GetRecordClassText(void);
u16 *GetNpcMessageTagText(s32 tagId, s32 tagIndex);
