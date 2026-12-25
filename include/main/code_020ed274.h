#pragma once

#include "types.h"

struct OamBuffer;

extern struct Console *gConsole;

s32 UpdateConsoleAfterTransfer(void);
struct Console **ReleaseConsole(void);
void UpdateConsoleDateTime(void);
u16 *CopyConsoleMessage(s32 layer, s32 fileIndex, s32 messageId, s32 args);
u16 *GetConsoleMessage(s32 layer, s32 fileIndex, s32 messageId, s32 args);
void SetConsoleMessageFile(s32 layer, s32 fileIndex, s32 sourceIndex);
void SetConsoleMainOamBuffer(struct OamBuffer *oam);
struct OamBuffer *SetConsoleSubOamBuffer(struct OamBuffer *oam);
BOOL LoadConsoleSubBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2);
BOOL LoadConsoleMainBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2);
BOOL LoadConsoleSubScreenMap(s32 archiveId, char *screenName, s32 slot);
void SetConsolePlanesVisible(s32 layer, s32 planes, s32 visible);
void CountObjTextBoxTilesWrapper(void);
