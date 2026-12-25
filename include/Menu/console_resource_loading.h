#pragma once

#include "types.h"

struct OamBuffer;

#define MESSAGE_ID_CONFIRM_CANCEL 0xc9
#define MESSAGE_ID_ITEM_CATEGORIES 0xfa0

#define CONSOLE_ARCHIVE_SCENE_DIR 0
#define CONSOLE_ARCHIVE_ICON_ITEM_TOY 1
#define CONSOLE_ARCHIVE_ICON_ITEM_CARE 2
#define CONSOLE_ARCHIVE_ICON_ITEM_MUSIC 3
#define CONSOLE_ARCHIVE_ICON_ITEM_SPORTS 4
#define CONSOLE_ARCHIVE_ICON_ITEM_ACCESSORIES 5
#define CONSOLE_ARCHIVE_ICON_ITEM_CLOCK 6
#define CONSOLE_ARCHIVE_ICON_ITEM_DUST 7
#define CONSOLE_ARCHIVE_KEYBOARD 8
#define CONSOLE_ARCHIVE_SCRIPT 9
#define CONSOLE_ARCHIVE_ITEM_GROUP 0xa
#define CONSOLE_ARCHIVE_ITEM_LIST 0xb
#define CONSOLE_ARCHIVE_MAIN_MENU 0xd
#define CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES 0xe
#define CONSOLE_ARCHIVE_DOG_SELECT 0xf
#define CONSOLE_ARCHIVE_WALLPAPER 0x10
#define CONSOLE_ARCHIVE_OPTION_GROUP 0x11
#define CONSOLE_ARCHIVE_OPTION_SYSTEM 0x12
#define CONSOLE_ARCHIVE_OP_P_INFO 0x13
#define CONSOLE_ARCHIVE_OP_P_ICON 0x14
#define CONSOLE_ARCHIVE_OP_BIRTH 0x15
#define CONSOLE_ARCHIVE_FRIEND_INFO 0x16
#define CONSOLE_ARCHIVE_OP_REC 0x17
#define CONSOLE_ARCHIVE_KEEP 0x18
#define CONSOLE_ARCHIVE_SHOWER_MODE 0x1a
#define CONSOLE_ARCHIVE_HOME 0x1b
#define CONSOLE_ARCHIVE_HOME_CLOCK 0x1c
#define CONSOLE_ARCHIVE_SHOP_GROUP 0x22
#define CONSOLE_ARCHIVE_KENNEL_PORTAL 0x29
#define CONSOLE_ARCHIVE_KENNEL_CHOICE 0x2a
#define CONSOLE_ARCHIVE_MAP_00 0x2b
#define CONSOLE_ARCHIVE_MAP_01 0x2c
#define CONSOLE_ARCHIVE_HOTEL_PORTAL 0x2d
#define CONSOLE_ARCHIVE_HOTEL_SELECT 0x2e
#define CONSOLE_ARCHIVE_SHOP_MAINBG_RECYCLE 0x33
#define CONSOLE_ARCHIVE_HOTEL_MAINBG 0x36
#define CONSOLE_ARCHIVE_HOTEL_MAINBG_BLUR 0x37
#define CONSOLE_ARCHIVE_DOG_INFO_TOP 0x40
#define CONSOLE_ARCHIVE_DOG_INFO_COMPE 0x41
#define CONSOLE_ARCHIVE_TRICK_LIST 0x42
#define CONSOLE_ARCHIVE_FRIEND_LIST 0x43

#define CONSOLE_LAYER_MAIN 0
#define CONSOLE_LAYER_MAIN_KEEP 1
#define CONSOLE_LAYER_SUB 2
#define CONSOLE_LAYER_SUB_KEEP 3

#define CONSOLE_PLANE_BG1 2
#define CONSOLE_PLANE_BG2 4
#define CONSOLE_PLANE_BG3 8
#define CONSOLE_PLANE_OBJ 0x10

struct DateHour {
    /* 0 */ s32 mYear;
    /* 4 */ s32 mMonth;
    /* 8 */ s32 mDay;
    /* c */ s32 mHour;
};

struct DateTime {
    /* 00 */ struct DateHour mDateHour;
    /* 10 */ s32 mMinute;
};

struct ClockState {
    /* 00 */ struct DateTime mNow;
    /* 14 */ struct DateTime mPrev;
    /* 28 */ BOOL mChanged;
};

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
void SetConsolePlanesVisible(s32 layer, s32 planes, BOOL visible);
void CountObjTextBoxTilesWrapper(void);
