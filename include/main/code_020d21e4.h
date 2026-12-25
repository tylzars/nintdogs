#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"

struct MessageWindow;
struct SaveArea;
struct OwnerProfile;
struct Unk020d2394Y;
struct DogSaveData;
struct SaveEntry;
struct OverlayEntry;
struct Unk02085e88;

struct OwnerProfile {
    union {
        /* 00 */ struct Unk020c8d14 mUnk_00;
        /* 00 */ u8 mUnk_00B[8];
    };
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mNickName[11];
    union {
        /* 22 */ u16 mComment[27];
        struct {
            /* 22 */ u16 pad_22[13];
            /* 3c */ u16 mUnk_3c[13];
        };
    };
    union {
        /* 58 */ u16 mIconNo;
        /* 58 */ s16 mUnk_58B;
    };
    /* 5a */ u8 mBirthMonth;
    /* 5b */ u8 mBirthDay;
};

struct FriendDog {
    /* 00 */ u16 mBreed;
    /* 02 */ u8 mVariant;
    /* 03 */ u8 mMarkKind;
    /* 04 */ u16 mName[8];
};

struct FriendProfile {
    /* 00 */ struct OwnerProfile mUnk_00;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    union {
        /* 60 */ u8 mUnk_60[0x8];
        /* 60 */ struct Unk020d0668 mUnk_60D;
    };
    /* 68 */ struct FriendDog mUnk_68[3];
};

struct Unk020d2394Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct SaveEntry {
    /* 00 */ s32 mOffset;
    /* 04 */ void *mData;
    /* 08 */ void *mMirrorData;
    /* 0c */ s32 mSize;
    /* 10 */ s32 mHasChecksum;
};

struct OverlayEntry {
    /* 0 */ s32 mOverlayId;
    /* 4 */ s32 (*mUnk_04)();
};

extern const struct OverlayEntry gOverlayEntries[30];
extern s32 gLoadedOverlayIndex;
extern char *gFontNarcPaths[2];
extern char *gFontArchiveNames[2];
extern char *gFontStems[2];
extern struct Unk02085e88 *gFont;
extern s32 gIsSleeping;

void InitOwnerProfile(struct OwnerProfile *profile);
void InitRandomDog(struct DogSaveData *dog, s32 *seed, s32 breed);
s32 UpdateSaveQueue(s32 noWait);
void WriteSaveDataAsync(s32 cardOffset, void *data, s32 size, void (*callback)(void *), void *callbackArg);
struct SaveArea *GetSaveBlock(s32 kind, s32 index);
void *GetSaveMirrorData(struct SaveArea *block, s32 index);
void *GetSaveEntryData(struct SaveArea *block, s32 index);
void WriteSaveBufferFooter(s32 *buffer, s32 size, s32 isValid);
void ReleaseOverlayEntry(void);
void LoadOverlayEntry(s32 entryIndex);
s32 RunOverlayEntry(s32 entryIndex, void *argument);
void LoadFont(NNSFndHeapHandle heap);
void ResetMessageWindow(void);
void CloseMessageWindow(void);
struct MessageWindow *OpenMessageWindow(s32 fileIndex, s32 messageIndex, s32 insertArg,
                                        u16 *(*insertCallback)(s32, s32), s32 isMainScreen);
void RunMessageWindowDisplayCallback(void);
