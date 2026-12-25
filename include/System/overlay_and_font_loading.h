#pragma once

#include "sound_archive_setup.h"
#include "Save/new_game_defaults.h"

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
