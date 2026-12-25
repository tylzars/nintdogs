#include "Item/record_disc_items.h"
#include "Sound/sound_setup_and_voices.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "Contest/dog_show_trick_result.h"
#include "Item/record_player_display.h"
#include "Item/record_item_setup.h"
#include "vram_transfer_queue.h"
#include "character_data_unpack.h"
#include "Save/starting_items_and_unlocks.h"
#include "Sound/record_player_sounds.h"

const u16 gRecordDiscColors[4][4] = {{0x14a5, 0x398c, 0x199a, 0x199a},
                                     {0x14a5, 0x398c, 0x7a04, 0x5163},
                                     {0x14a5, 0x398c, 0x43c4, 0x26a6},
                                     {0x73de, 0x5f18, 0x2a9e, 0x3efc}};

void InitRecordItem50(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_PERSONALITY_1);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem51(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_PERSONALITY_2);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem52(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_PERSONALITY_3);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem53(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_PERSONALITY_4);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem54(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_PERSONALITY_5);
    InitRecordItem(item, heap, 0);
}

void InitRecordItem55(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_1);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem56(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_2);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem57(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_3);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem58(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_4);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem59(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_5);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem5a(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_ACTION_6);
    InitRecordItem(item, heap, 1);
}

void InitRecordItem5b(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_1);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5c(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_2);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5d(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_3);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5e(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_4);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem5f(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_5);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem60(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_6);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem61(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_7);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem62(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_8);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem63(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_SE_9);
    InitRecordItem(item, heap, 2);
}

void InitRecordItem64(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_RECORD_WHITE);
    InitRecordItem(item, heap, 3);
}

void NopRemoveRecord(struct ItemObject *item) {}

void NopEnterRecordState(struct ItemObject *item) {}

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
        scaled = posCount * (armAngle - RECORD_ARM_ANGLE_PLAY_START);
        soundPos = scaled / RECORD_ARM_ANGLE_PLAY_RANGE;
        if (soundPos >= 0 && soundPos < posCount) {
            if (player->mPrevState == RECORD_STATE_DRAG_DISC) {
                dragged = player->mDragAngle;
                if (dragged <= 0) {
                    dragged = -dragged;
                }
                if (dragged < 0x71c) {
                    if (player->mUseSeqSound) {
                        if (!player->mIsSoundPaused) {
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
            if (player->mUseSeqSound) {
                StartRecordSoundAt(item->mStatus.mKind, (s16) soundPos);
                return;
            }
            StartVoiceRecording((s16) soundPos);
            return;
        }
        if (player->mUseSeqSound) {
            StopRecordSoundNow();
            return;
        }
        StopVoiceRecording();
        return;
    }
    if (player->mUseSeqSound) {
        StopRecordSoundNow();
        return;
    }
    StopVoiceRecording();
}

// queues the graphics of the player once the 2D item scene is up
void OpenRecordPlayer(struct ItemObject *item) {
    struct RecordPlayer *player;
    s32 dataSize;

    if (!Is2DItemScene()) {
        return;
    }
    player = item->mWork;
    RequestItemDrag(item);
    dataSize = GetLayoutObjDataSize(player->mImages);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(player->mImages), dataSize);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, player->mScreenMap->mData, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, player->mBarScreenMap->mData, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, player->mBaseScreenMap->mData, 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, player->mChars->mRawData, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, player->mBaseChars->mRawData, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, player->mObjPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, player->mPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x24, &gRecordDiscColors[player->mDiscKind][0], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x26, &gRecordDiscColors[player->mDiscKind][1], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3c, &gRecordDiscColors[player->mDiscKind][2], 2);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x3e, &gRecordDiscColors[player->mDiscKind][3], 2);
    player->mIsDisplayPending = TRUE;
}
