#pragma once

#include "types.h"

struct NNSSndSeqPlayer;

#define AREA_LEVEL_SOUND_DISC_CATCH_GRADE_3 8
#define AREA_LEVEL_SOUND_DISC_CATCH_GRADE_2 9
#define AREA_LEVEL_SOUND_DISC_CATCH_GRADE_1 0xa
#define AREA_LEVEL_SOUND_HURDLE_BAR 0xe
#define AREA_LEVEL_SOUND_SEESAW_HIT_END 0x10

#define AREA_SOUND_KENNEL_INTRO_TAP 1
#define AREA_SOUND_WALK_ROUTE_RESET 2
#define AREA_SOUND_COMPE_START 5
#define AREA_SOUND_TIME_UP 7
#define AREA_SOUND_DS_POINT_FREE_BG3_MUSIC 0xb
#define AREA_SOUND_DS_FREE_TIME_UP_MUSIC 0xd
#define AREA_SOUND_DS_JUDGE_MIDDLE 0xe
#define AREA_SOUND_DS_JUDGE_LOW 0x10
#define AREA_SOUND_SEESAW_LEAVE_END 0x11

#define SOUND_ARC_BALLOON 23
#define SOUND_ARC_POT_D 37
#define SOUND_ARC_POT_C 38
#define SOUND_ARC_POT_B 39
#define SOUND_ARC_POT_A 40
#define SOUND_ARC_ROPE 42
#define SOUND_ARC_RECORD 0x30
#define SOUND_ARC_KENNEL_1 49
#define SOUND_ARC_AG_POINT 0x37
#define SOUND_ARC_GP_ARENA1 0x38
#define SOUND_ARC_GP_ARENA5 0x3c
#define SOUND_ARC_GP_THEATER1 0x3d
#define SOUND_ARC_GP_THEATER5 0x41
#define SOUND_ARC_TRAINING_BOOK 0x47

#define AREA_SOUND_FIELD_BACKGROUND 0
#define AREA_SOUND_KENNEL_INTRO 4

#define COMMON_SOUND_CONFIRM 0
#define COMMON_SOUND_CANCEL 1
#define COMMON_SOUND_SELECT 2
#define COMMON_SOUND_DOG_SELECT 3
#define COMMON_SOUND_KEEP_BACK 4
#define COMMON_SOUND_KEEP_ALT_BACK 5
#define COMMON_SOUND_HOME_SAVE_BUTTON 6
#define COMMON_SOUND_MESSAGE_OPEN 7
#define COMMON_SOUND_MESSAGE_CLOSE 8
#define COMMON_SOUND_MESSAGE_TAG_0 9
#define COMMON_SOUND_MESSAGE_TAG_1 0xa
#define COMMON_SOUND_MESSAGE_TAG_2 0xb
#define COMMON_SOUND_MESSAGE_SINGLE_CHOICE 0xc
#define COMMON_SOUND_HOME_MENU_BUTTON 0xd
#define COMMON_SOUND_MESSAGE_ADVANCE 0xe
#define COMMON_SOUND_LIST_SCROLL 0xf
#define COMMON_SOUND_COMPE_SELECT_START 0x12
#define COMMON_SOUND_MAIN_MENU_BUTTON 0x13
#define COMMON_SOUND_OPTION_TOP_BUTTON 0x14
#define COMMON_SOUND_COMPE_SELECT_BUTTON 0x15
#define COMMON_SOUND_MAP_BUTTON 0x16
#define COMMON_SOUND_ITEM_GROUP_BUTTON 0x17
#define COMMON_SOUND_ROW_ICON_PRESS 0x18
#define COMMON_SOUND_VALUE_UP_OR_CHOICE 0x19
#define COMMON_SOUND_VALUE_DOWN 0x1a
#define COMMON_SOUND_SHOP_CONFIRM 0x1d
#define COMMON_SOUND_SHOP_CANCEL 0x1e
#define COMMON_SOUND_LIST_ARROW_BLOCKED 0x1f
#define COMMON_SOUND_SHOP_QUANTITY_LIMIT 0x20
#define COMMON_SOUND_ITEM_OR_SHOWER_PICK 0x21
#define COMMON_SOUND_TOP_CHOICE 0x22
#define COMMON_SOUND_KEEP_ITEM_ICON_SHOWN 0x23
#define COMMON_SOUND_KEEP_ITEM_ICON_HIDDEN 0x24
#define COMMON_SOUND_ACCESSORY_WEAR 0x25
#define COMMON_SOUND_ACCESSORY_REMOVE 0x26
#define COMMON_SOUND_LIST_ARROW 0x27
#define COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_SUB 0x28
#define COMMON_SOUND_KEEP_TRICK_BUTTON 0x29
#define COMMON_SOUND_INFO_BUTTON 0x2a
#define COMMON_SOUND_OPTION_TOP_OPEN 0x2b
#define COMMON_SOUND_OPTION_TOP_LEAVE 0x2c
#define COMMON_SOUND_OWNER_INFO_OPEN 0x2d
#define COMMON_SOUND_OWNER_INFO_PAGE_IN 0x2e
#define COMMON_SOUND_OWNER_INFO_EDIT_BUTTON 0x2f
#define COMMON_SOUND_OWNER_ICON_OPEN 0x30
#define COMMON_SOUND_OWNER_ICON_LEAVE 0x31
#define COMMON_SOUND_OWNER_ICON_PICK 0x32
#define COMMON_SOUND_OPTION_BIRTH_OPEN 0x33
#define COMMON_SOUND_OPTION_BIRTH_LEAVE 0x34
#define COMMON_SOUND_OWNER_INFO_LEAVE 0x35
#define COMMON_SOUND_BEST_RECORDS_BUTTONS_IN 0x38
#define COMMON_SOUND_BEST_RECORDS_TABLE_OPEN 0x39
#define COMMON_SOUND_BEST_RECORDS_TABLE_CLOSE 0x3a
#define COMMON_SOUND_BEST_RECORDS_LEAVE 0x3b
#define COMMON_SOUND_OPTION_SYSTEM_OPEN 0x3c
#define COMMON_SOUND_PICTOCHAT_SEARCH_SET 0x3d
#define COMMON_SOUND_KEEP_ITEM_BUTTON 0x3e
#define COMMON_SOUND_HOME_DOG_BUTTON 0x3f
#define COMMON_SOUND_HOME_ENTER 0x40
#define COMMON_SOUND_OWNER_EDIT_BACK 0x41
#define COMMON_SOUND_DOG_PET_EFFECT 0x42
#define COMMON_SOUND_SAVING 0x43
#define COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_MAIN 0x44
#define COMMON_SOUND_DOG_SIZED_EFFECT 0x45
#define COMMON_SOUND_KEEP_BLINK 0x46
#define COMMON_SOUND_FRIEND_LIST_ONE_ROW 0x47
#define COMMON_SOUND_FRIEND_LIST_TWO_ROWS 0x48
#define COMMON_SOUND_FRIEND_LIST_THREE_ROWS 0x49
#define COMMON_SOUND_FRIEND_LIST_FOUR_ROWS 0x4a
#define COMMON_SOUND_SCRIPT_NEXT 0x4b
#define COMMON_SOUND_SHOWER_DONE_PULSE 0x4c
#define COMMON_SOUND_MAP_ENTER 0x4d
#define COMMON_SOUND_DOG_SELECT_ENTER 0x4e
#define COMMON_SOUND_CAMERA_FOLLOW 0x4f
#define COMMON_SOUND_CAMERA_CLEAR 0x50
#define COMMON_SOUND_DOG_SURROUND_EFFECT 0x51
#define COMMON_SOUND_KENNEL_INTRO_SKIP 0x52
#define COMMON_SOUND_HOME_RESULT_1 0x73
#define COMMON_SOUND_KEYBOARD_KEY 0x78
#define COMMON_SOUND_KEYBOARD_REFUSED 0x79
#define COMMON_SOUND_KEYBOARD_LAYOUT 0x7a
#define COMMON_SOUND_CHIME 0x7b
#define COMMON_SOUND_FRIEND_INFO_VOICE 0x7d
#define COMMON_SOUND_MESSAGE_VOICE 0x7e
#define COMMON_SOUND_LID_CLOSED 0x7f
#define COMMON_SOUND_LID_OPENED 0x80

// number of pooled sound players
#define SOUND_PLAYER_COUNT 4
// sequence archive of the common sounds
#define SEQ_ARC_COMMON 0x13

struct AmbientSound {
    /* 00 */ u16 mTimeOfDay;
    /* 02 */ s16 mEffectIndex;
    /* 04 */ u16 mUsedFlags;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct NNSSndSeqPlayer *mHandle;
    /* 0c */ struct NNSSndSeqPlayer *mEffectHandles[2];
    /* 14 */ s32 mStatus;
    /* 18 */ s32 mVariant;
    /* 1c */ BOOL mIsLongEffectWatched;
    /* 20 */ u16 mWatchFrames;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct NNSSndSeqPlayer **mWatchedHandle;
    /* 28 */ BOOL mIsCueWatched;
    /* 2c */ struct NNSSndSeqPlayer **mCueHandle;
};

struct SoundPool {
    /* 00 */ u16 mSeqArcNos[4];
    /* 08 */ u16 mSoundIndices[4];
    /* 10 */ u16 mVolumes[4];
    /* 18 */ u16 mUsedFlags;
    /* 1a */ u16 mRampFlags;
    /* 1c */ u16 mLoopFlags;
    /* 1e */ u16 mRefreshFlags;
    /* 20 */ s32 mDragIdleFrames;
    /* 24 */ BOOL mIsDragPlaying;
    /* 28 */ struct NNSSndSeqPlayer *mPlayers[4];
    /* 38 */ struct NNSSndSeqPlayer *mDragPlayer;
};

extern u16 gSoundTrackMask;
extern s32 gAmbientFadeFrames;
extern struct AmbientSound gAmbientSound;
extern struct SoundPool gSoundPool;

extern u16 gTalkVolumePercent;

extern struct NNSSndSeqPlayer *gCommonSoundHandle;
extern struct NNSSndSeqPlayer *gTalkSoundHandle[];

s32 InitSoundPlayers(void);
s32 UpdateSounds(void);
void PlayRandomSequence(void);
s32 PlaySound(s32 seqArcNo, s32 index);
s32 PlayRampedSound(s32 seqArcNo, s32 index, s32 volume, s32 frames);
s32 PlayLoopSound(s32 seqArcNo, s32 index, s32 volume, s32 frames);
s32 PlaySoundIfNotPlaying(s32 seqArcNo, s32 index);
void StopSound(s32 seqArcNo, s32 index, s32 frames);
s32 StopRampedSound(s32 frames);
s32 MoveSoundVolume(s32 seqArcNo, s32 index, s32 volume, s32 frames);
void FadeOutSounds(s32 frames);
void RestoreSoundVolumes(s32 frames);
s32 PlayCommonSound(s32 index);
void StopCommonSound(s32 index, s32 frames);
BOOL PlayScreenOffChime(void);
BOOL IsScreenOffChimePlaying(void);
BOOL IsKeepButtonSoundPlaying(void);
BOOL PlayTalkSoundByIndex(s32 index);
void PlayItemPickSound(s32 itemType, s32 itemKind);
void SetTalkVolumePercent(s32 percent);
s32 PlaySoundAt(s32 seqArcNo, s32 index, Vec3 *pos);
s32 StartSoundAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, Vec3 *pos);
s32 PlayLevelSound(s32 seqArcNo, s32 index, s32 level);
s32 PlaySoundByValueAt(s32 seqArcNo, s32 index, s32 value, Vec3 *pos);
BOOL StartSoundByValueAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, s32 value, Vec3 *pos);
s32 PlayLoopSoundAt(s32 seqArcNo, s32 index, Vec3 *pos);
s32 PlayAreaSound(s32 index);
s32 PlayAreaRampedSound(s32 index, s32 volume, s32 frames);
s32 PlayAreaLoopSound(s32 index);
void StopAreaSound(s32 index, s32 frames);
s32 MoveAreaSoundVolume(s32 index, s32 volume, s32 frames);
s32 PlayAreaSoundAt(s32 index, Vec3 *pos);
s32 PlayAreaLevelSound(s32 index, s32 level);
s32 PlayAreaLoopSoundAt(s32 index, Vec3 *pos);
s32 PlayAreaSoundIfNotPlaying(s32 index);
void ResetDragSound(void);
BOOL PlayDragSound(s32 length, s32 touchX);
void SetupAmbient(s32 areaId, s32 unused);
void SetAmbientTimeOfDay(s32 timeOfDay);
void SetAmbientVariant(s32 variant);
s32 GetAmbientVariant(void);
void PlayAmbient(s32 timeOfDay, s32 variant);
void MoveAmbientVolume(s32 volume, s32 frames);
void StopAmbient(s32 frames);
void UpdateAmbient(void);
s32 PlayAmbientEffect(s32 index);
