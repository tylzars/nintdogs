#pragma once

#include "types.h"
#include "code_02071e20.h"

struct DisplaySettings;
struct Console;
struct OamBuffer;
struct CompeKind5Screen;

struct CompeKind5Screen {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Console *mConsole;
    /* 18 */ struct OamBuffer *mMainOam;
    /* 1c */ struct OamBuffer *mSubOam;
};

extern struct CompeKind5Screen *gCompeKind5Screen;

s32 RunCompeKind5Screen(void);
void UploadCompeKind5Screen(void);
void UpdateCompeKind5Screen(void);
void InitCompeKind5Screen(void);
void CreateCompeKind5Screen(void *heap, s32 archiveIndex);
struct DisplaySettings *CreateCompeKind5Display(NNSFndHeapHandle heap);
void NopCompeKind5Callback(void);
