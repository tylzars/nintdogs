#pragma once

#include "graphic_resource_unpack.h"

struct DisplaySettingsDesc;
struct DisplaySettings;

// screens a message window is shown on
#define MESSAGE_WINDOW_SCREEN_MAIN 1
#define MESSAGE_WINDOW_SCREEN_SUB 2

struct MessageWindow {
    /* 00 */ struct NNSG2dCharacterData *mChars;
    /* 04 */ struct ScreenMapData *mBaseScreenMap;
    /* 08 */ struct ScreenMapData *mChoiceScreenMap;
    /* 0c */ struct ScreenMapData *mButtonScreenMap;
    /* 10 */ struct ScreenMapData *mPressedButtonScreenMap;
    /* 14 */ struct ScreenMapData *mAnimScreenMap;
    /* 18 */ NNSG2dPaletteData *mPalette;
    /* 1c */ u16 mColors[0x20];
    /* 5c */ struct SizedTextCanvas *mTextCanvas;
    /* 60 */ struct SizedTextCanvas *mLeftChoiceCanvas;
    /* 64 */ struct SizedTextCanvas *mRightChoiceCanvas;
    /* 68 */ struct SizedTextCanvas *mSingleChoiceCanvas;
    /* 6c */ s16 mState;
    /* 6e */ s16 mStateFrames;
    /* 70 */ s16 mAnimFrames;
    /* 72 */ s16 mAnimFrameIndex;
    /* 74 */ s16 mIsMainScreen;
    /* 76 */ s16 mNextIsMainScreen;
    /* 78 */ u16 mScreenFlags;
    /* 7a */ u16 mFileIndex;
    /* 7c */ s32 mMessageId;
    /* 80 */ s32 mMessageVariant;
    /* 84 */ u16 *(*mInsertCallback)(s32, s32);
    /* 88 */ struct MessageFile *mMessages;
    /* 8c */ void (*mDisplayCallback)(struct MessageWindow *);
    /* 90 */ s16 mBrightness;
    /* 92 */ s16 mScrollY;
    /* 94 */ s16 mPromptKind;
    /* 96 */ s16 mBlendColorIndex;
    /* 98 */ s16 mEndWaitTimer;
    /* 9a */ s16 mChoice;
    // only ever set to -1 in this build
    /* 9c */ s16 mForcedChoice;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ u16 *mNextPageText;
    /* a4 */ BOOL mIsClosed;
    /* a8 */ BOOL mIsUploaded;
    /* ac */ BOOL mIsDismissed;
};

extern void *gMsgWinArchiveName;
extern char *gMsgWinNarcPath;
extern char *gMsgWinScreenNames[5];
extern char gSystem00NscrName[];
extern char gSystem03NscrName[];
extern char gSystem04NscrName[];
extern char gSystem0102NscrName[];
extern char gSystem0507NscrName[];
extern struct MessageWindow *gMessageWindow;

void FinishMessageWindowSlideIn(struct MessageWindow *window);
void SetupMessageWindowSlideOut(struct MessageWindow *window);
void UpdateMessageWindowSlideOut(struct MessageWindow *window);
void FinishMessageWindowSlideOut(struct MessageWindow *window);
void InitMessageWindow(void *heap);
void EnableMessageWindowPlanes(struct DisplaySettingsDesc *displayParams);
void SetMessageWindowBgs(struct DisplaySettings *display);
void UploadMessageWindow(void);
