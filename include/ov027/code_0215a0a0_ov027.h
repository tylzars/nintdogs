#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;

struct SizedTextCanvas;

struct CompeTextScreen;

struct CompeTextScreen {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ struct SizedTextCanvas *mTextChars;
    /* 8 */ u16 mScreenMap[1];
};

extern const struct TextAnchor gCompeTextSpecX;
extern const struct TextAnchor gCompeTextSpecY;
extern u16 gCompeTextPalette[];
extern struct CompeTextScreen *gCompeTextScreen;

s32 RunCompeTextScreen(void);
void UploadCompeText(void);
void UpdateCompeTextScreen(void);
void InitCompeTextScreen(void);
void *CreateCompeTextView3d(NNSFndHeapHandle heap);
void NopCompeTextCallback(void);
