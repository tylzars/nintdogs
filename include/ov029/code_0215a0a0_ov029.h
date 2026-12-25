#pragma once

#include "sound_archive_setup.h"

struct CompeEndScreen {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Console *mConsole;
    /* 18 */ struct OamBuffer *mMainOam;
    /* 1c */ struct OamBuffer *mSubOam;
};

extern struct CompeEndScreen *gCompeEndScreen;

void NopCompeEndCallback(void);
struct DisplaySettings *CreateCompeEndDisplay(NNSFndHeapHandle heap);
void CreateCompeEndScreen(void *heap, s32 archiveIndex);
void InitCompeEndScreen(void);
void UpdateCompeEndScreen(void);
void UploadCompeEndScreen(void);
s32 RunCompeEndScreen(void);
