#pragma once

#include "code_02071e20.h"

struct SaveArea;
struct DogSaveData;
struct OwnerProfile;

#define MESSAGE_ID_NO_DOG 0x44e
#define MESSAGE_ID_SAVING 0x4b0
#define MESSAGE_ID_SAVE_CARD_ERROR 0x838
#define MESSAGE_ID_WIRELESS_UNAVAILABLE 0xc81

#define OVERLAY_ENTRY_SHOP 0x15
#define OVERLAY_ENTRY_TRAINING_BOOK 0x19

#define OVERLAY_ENTRY_NONE (-1)

struct OverlayEntry {
    /* 0 */ s32 mOverlayId;
    /* 4 */ s32 (*mRunCallback)();
};

extern const struct OverlayEntry gOverlayEntries[30];
extern s32 gLoadedOverlayIndex;
extern char *gFontNarcPaths[2];
extern char *gFontArchiveNames[2];
extern char *gFontStems[2];
extern struct Font *gFont;
extern BOOL gIsSleeping;

void RunMessageWindowDisplayCallback(void);
struct MessageWindow *OpenMessageWindow(s32 fileIndex, s32 messageIndex, s32 variant, u16 *(*insertCallback)(s32, s32),
                                        BOOL isMainScreen);
void CloseMessageWindow(void);
void ResetMessageWindow(void);
void LoadFont(NNSFndHeapHandle heap);
s32 RunOverlayEntry(s32 entryIndex, s32 argument);
void LoadOverlayEntry(s32 entryIndex);
void ReleaseOverlayEntry(void);
void WriteSaveBufferFooter(s32 *buffer, s32 size, BOOL isValid);
void *GetSaveEntryData(struct SaveArea *block, s32 index);
void *GetSaveMirrorData(struct SaveArea *block, s32 index);
struct SaveArea *GetSaveBlock(s32 kind, s32 index);
void WriteSaveDataAsync(s32 cardOffset, void *data, s32 size, void (*callback)(void *), void *callbackArg);
BOOL UpdateSaveQueue(BOOL noWait);
void InitRandomDog(struct DogSaveData *dog, s32 *seed, s32 breed);
void InitOwnerProfile(struct OwnerProfile *profile);
