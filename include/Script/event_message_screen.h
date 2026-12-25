#pragma once

#include "sound_archive_setup.h"
#include "Text/message_file_lookup.h"
#include "Script/script_window_text.h"

struct EventMessageScreen {
    /* 000 */ s16 mSelectedChoice;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ void *mView3d;
    /* 008 */ void *mMessageFile;
    /* 00c */ struct MessageFile mMessages;
    /* 038 */ struct ScriptWindow mWindowState;
    /* 398 */ struct SizedTextCanvas *mTextChars;
    /* 39c */ u16 mScreenMap[0x300];
};

extern u16 gEventMessagePalette[16];
extern struct EventMessageScreen *gEventMessageScreen;

void NopEventMessageCallback(void);
void *CreateEventMessageView3d(NNSFndHeapHandle heap);
void InitEventMessageScreen(void);
void UpdateEventMessageScreen(void);
void UploadEventMessageText(void);
s32 RunEventMessageScreen(void);
