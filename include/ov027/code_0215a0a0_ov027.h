#pragma once

#include "code_02071e20.h"

struct CompeTextScreen {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ struct SizedTextCanvas *mTextChars;
    /* 8 */ u16 mScreenMap[1];
};

extern const struct TextAnchor gCompeTextSpecX;
extern const struct TextAnchor gCompeTextSpecY;
extern u16 gCompeTextPalette[];
extern struct CompeTextScreen *gCompeTextScreen;

void NopCompeTextCallback(void);
void *CreateCompeTextView3d(NNSFndHeapHandle heap);
void InitCompeTextScreen(void);
void UpdateCompeTextScreen(void);
void UploadCompeText(void);
s32 RunCompeTextScreen(void);
