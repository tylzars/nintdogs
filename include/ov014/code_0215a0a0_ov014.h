#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_0209be34.h"
#include "code_02002e40.h"

struct Unk02007344;
struct Unk020bad7c;
struct Unk02085e88;
struct EventMessageScreen;

struct EventMessageScreen {
    /* 000 */ s16 mSelectedChoice;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ void *mView3d;
    /* 008 */ struct Unk020bad7c *mMessageFile;
    /* 00c */ struct Unk020cb9f8 mMessages;
    /* 038 */ struct Unk020cbf5c mWindowState;
    /* 398 */ struct Unk02007344 *mTextChars;
    /* 39c */ u16 mScreenMap[1];
};

extern u16 gEventMessagePalette[];
extern struct EventMessageScreen *gEventMessageScreen;

s32 RunEventMessageScreen(void);
void UploadEventMessageText(void);
void UpdateEventMessageScreen(void);
void InitEventMessageScreen(void);
void *CreateEventMessageView3d(NNSFndHeapHandle heap);
void NopEventMessageCallback(void);
