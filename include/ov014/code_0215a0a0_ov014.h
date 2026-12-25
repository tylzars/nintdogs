#pragma once

#include "code_0209be34.h"
#include "code_02002e40.h"

struct EventMessageScreen {
    /* 000 */ s16 mSelectedChoice;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ void *mView3d;
    /* 008 */ struct CameraPathData *mMessageFile;
    /* 00c */ struct MessageFile mMessages;
    /* 038 */ struct ScriptWindow mWindowState;
    /* 398 */ struct SizedTextCanvas *mTextChars;
    /* 39c */ u16 mScreenMap[1];
};

extern u16 gEventMessagePalette[];
extern struct EventMessageScreen *gEventMessageScreen;

void NopEventMessageCallback(void);
void *CreateEventMessageView3d(NNSFndHeapHandle heap);
void InitEventMessageScreen(void);
void UpdateEventMessageScreen(void);
void UploadEventMessageText(void);
s32 RunEventMessageScreen(void);
