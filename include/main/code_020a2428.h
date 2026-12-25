#pragma once

#include "types.h"
#include "code_0209d0ac.h"

#define HOTEL_ACTION_SWAP 0
#define HOTEL_ACTION_BOARD 1
#define HOTEL_ACTION_PICK_UP 2
#define HOTEL_ACTION_ERASE 3
#define PICK_SOURCE_HOME 0
#define PICK_SOURCE_HOTEL 1
#define PICK_SOURCE_BOTH 2
#define HOTEL_SELECT_STATE_MAIN 0
#define HOTEL_SELECT_STATE_FLASH 1
#define HOTEL_SELECT_STATE_CONFIRM 2
#define HOTEL_SELECT_STATE_CONFIRM_ERASE 3
#define HOTEL_SELECT_STATE_REFUSED 4
#define HOTEL_SELECT_STATE_BACK 5
#define HOTEL_SELECT_STATE_SHOW_HOTEL 6
#define HOTEL_SELECT_STATE_SAVE_WAIT 7
#define HOTEL_SELECT_STATE_DONE_MESSAGE 8
#define HOTEL_SELECT_STATE_RUN_ACTION 9
#define HOTEL_SELECT_STATE_SHOW_DOG_WAIT 0xa
#define HOTEL_SELECT_STATE_SHOW_DOG 0xb
#define HOTEL_SELECT_STATE_HIDE_DOG_WAIT 0xc
#define HOTEL_SELECT_STATE_HIDE_DOG 0xd
struct HotelSelectScene;
struct DogName;
struct SaveArea;

struct HotelRowSlide {
    /* 0 */ s32 mOffsetX;
    /* 4 */ BOOL mIsDone;
};

struct DogRowCells {
    /* 0 */ u16 mButtonCellId;
    /* 2 */ u16 mIconCellId;
    /* 4 */ u16 mNameCellId;
    /* 6 */ u16 mNameLabelId;
};

struct DogName {
    /* 0 */ u16 mUnk_00[8];
};

struct HotelSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 mHomeDogCount;
    /* 0008 */ s32 mHotelDogCount;
    /* 000c */ s32 mHomeDogIndex;
    /* 0010 */ s32 mHotelDogIndex;
    /* 0014 */ s32 mMessageId;
    /* 0018 */ BOOL mShowHotelPending;
    /* 001c */ s32 mPickSource;
    /* 0020 */ s32 mState;
    /* 0024 */ struct HotelRowSlide mRowSlides[5];
    /* 004c */ struct DogRowCells mHomeDogCells[3];
    /* 0064 */ struct DogRowCells mHotelDogCells[5];
    /* 008c */ struct DogIconImages mHomeDogIcons[3];
    /* 00b0 */ struct DogIconImages mHotelDogIcons[5];
    /* 00ec */ struct DogName mHomeDogNames[3];
    /* 011c */ struct DogName mHotelDogNames[5];
    /* 016c */ u8 pad_16c[0x1aac];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ s32 mHotelAction;
};

// Save records of one kind: mBuffers[0] is the data, mBuffers[1] its mirror.
struct SaveArea {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mEntrySize;
    /* 08 */ s32 mCardOffset;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ void *mBuffers[2];
};

void UpdateHotelSelectSceneMain(struct HotelSelectScene *scene, s32 pickedCell);

void SetupHotelSelectSceneMain(struct HotelSelectScene *scene);
void NopUpdateHotelSelectScene(void);

struct SceneHandlers;

extern struct SceneHandlers gHotelSelectSceneHandlers;

void InitHotelSelectScene(struct HotelSelectScene *scene);
