#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;

struct Unk02007344;

struct CompeTextScreen;

struct CompeTextScreen {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ struct Unk02007344 *mTextChars;
    /* 8 */ u16 mScreenMap[1];
};

extern const struct Unk020861a4Z gCompeTextSpecX;
extern const struct Unk020861a4Z gCompeTextSpecY;
extern u16 gCompeTextPalette[];
extern struct CompeTextScreen *gCompeTextScreen;

s32 RunCompeTextScreen(void);
void UploadCompeText(void);
void UpdateCompeTextScreen(void);
void InitCompeTextScreen(void);
void *CreateCompeTextView3d(NNSFndHeapHandle heap);
void NopCompeTextCallback(void);
