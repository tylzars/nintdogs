#pragma once

#include "types.h"

struct Unk020ca6f4;

struct Unk02007344;

struct Unk0207d42cB;
struct CompeTextScreen;

struct CompeTextScreen {
    /* 0 */ struct Unk020ca6f4 *mView3d;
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
void *CreateCompeTextView3d(struct Unk0207d42cB **heap);
void NopCompeTextCallback(void);
