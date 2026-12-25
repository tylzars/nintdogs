#include "main/code_02116be0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0206b374.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "main/code_020d6808.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02115c1c.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "vram_transfer_queue.h"

const u16 gRecordDiscColors[4][4] = {{0x14a5, 0x398c, 0x199a, 0x199a},
                                     {0x14a5, 0x398c, 0x7a04, 0x5163},
                                     {0x14a5, 0x398c, 0x43c4, 0x26a6},
                                     {0x73de, 0x5f18, 0x2a9e, 0x3efc}};

void InitRecordItem50(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x50);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem51(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x51);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem52(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x52);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem53(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x53);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem54(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x54);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem55(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x55);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem56(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x56);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem57(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x57);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem58(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x58);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem59(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x59);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem5a(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5a);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem5b(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5b);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5c(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5c);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5d(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5d);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5e(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5e);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5f(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x5f);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem60(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x60);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem61(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x61);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem62(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x62);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem63(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x63);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem64(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 0x64);
    InitRecordItem(item, heap, 3);
}

void NopRemoveRecord(struct ItemObject *a0) {}

void NopEnterRecordState(struct ItemObject *a0) {}

// starts the sound at the place the arm points to, or stops it
void PlayRecordFromArm(struct ItemObject *item) {
    struct RecordPlayer *player;
    u32 armAngle;
    s32 posCount;
    s32 scaled;
    s32 soundPos;
    s32 dragged;

    player = item->mWork;
    armAngle = player->mArmAngle;
    if (armAngle >= RECORD_ARM_ANGLE_PLAY_START && armAngle <= RECORD_ARM_ANGLE_MAX) {
        posCount = player->mSoundPosCount;
        scaled = posCount * (armAngle + 0xfffff111);
        soundPos = scaled / 0x11c7;
        if (soundPos >= 0 && soundPos < posCount) {
            if (player->mPrevState == RECORD_STATE_DRAG_DISC) {
                dragged = player->mDragAngle;
                if (dragged <= 0) {
                    dragged = -dragged;
                }
                if (dragged < 0x71c) {
                    if (player->mUseSeqSound != 0) {
                        if (player->mIsSoundPaused == 0) {
                            return;
                        }
                        PauseRecordSound(0);
                        player->mIsSoundPaused = FALSE;
                        return;
                    }
                    StartVoiceRecording((s16) soundPos);
                    return;
                }
            }
            if (player->mUseSeqSound != 0) {
                StartRecordSoundAt(item->mStatus.mKind, (s16) soundPos);
                return;
            }
            StartVoiceRecording((s16) soundPos);
            return;
        }
        if (player->mUseSeqSound != 0) {
            StopRecordSoundNow();
            return;
        }
        StopVoiceRecording();
        return;
    }
    if (player->mUseSeqSound != 0) {
        StopRecordSoundNow();
        return;
    }
    StopVoiceRecording();
}

// queues the graphics of the player once the 2D item scene is up
void OpenRecordPlayer(struct ItemObject *item) {
    struct RecordPlayer *player;
    s32 dataSize;

    if (Is2DItemScene() == 0) {
        return;
    }
    player = item->mWork;
    func_020afbf4(item);
    dataSize = GetLayoutObjDataSize(player->mImages);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(player->mImages), dataSize);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, &player->mScreenMap->mUnk_0c, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, &player->mBarScreenMap->mUnk_0c, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, &player->mBaseScreenMap->mUnk_0c, 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, player->mChars->mUnk_14, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, player->mBaseChars->mUnk_14, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, player->mObjPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, player->mPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x24, &gRecordDiscColors[player->mDiscKind][0], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x26, &gRecordDiscColors[player->mDiscKind][1], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3c, &gRecordDiscColors[player->mDiscKind][2], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3e, &gRecordDiscColors[player->mDiscKind][3], 2);
    player->mIsDisplayPending = TRUE;
}
