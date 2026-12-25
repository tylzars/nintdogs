#pragma once

#include "types.h"

struct ShopParams {
    /* 00 */ s32 mShopKind;
    /* 04 */ s32 mItemGroup;
    /* 08 */ s16 mItemKind;
    /* 0a */ s16 mItemId;
    /* 0c */ s32 mScroll;
    /* 10 */ BOOL mPriceRollRequested;
    /* 14 */ s32 mGreetingShown;
    /* 18 */ BOOL mExitRequested;
};

BOOL IsScriptEndCue(void);
void RequestHomeClockScene(void);
void Request2DItemScene(void);
void RequestItemGroupScene(void);
void RequestHomeScene(void);
void RequestMainMenuScene(void);
void ResetMainMenuSelection(void);
void RequestMapScene(void);
void ResetMapSelection(void);
void RequestCompeSelectScene(void);
void ResetCompeSelection(void);
void RequestItemListScene(s32 category, s32 itemId);
void SetPickedItem(s32 itemKind, s32 itemId);
void RequestOptionTopScene(void);
void RequestOwnerInfoScene(void);
void RequestFriendInfoScene(s32 friendIndex);
void RequestDogInfoScene(s32 dogIndex);
void RequestDogReportScene(s32 dogIndex);
void RequestDogSelectScene(void);
void ResetDogSelection(void);
void RequestWallpaperScene(void);
s32 GetPickedDogIndex(void);
void RequestScriptScene(s32 line);
void SetScriptLine(s32 line);
BOOL IsScriptTextDone(void);
void CloseScriptScene(void);
BOOL IsIdleScene(void);
s32 GetScriptLine(void);
void SetScriptLineByTimeLeft(s32 fieldMode);
void ConsoleRequestHomeClockScene(void);
s32 GetShowerModeChoice(void);
void BrushingRequestHomeClockScene(void);
void ShowMoneyCounter(void);
void HideMoneyCounter(void);
void RequestShopScene(s32 shopKind);
void RequestRecycleShopScene(s32 group);
void RequestShopKind1Scene(void);
void RequestRecycleGroupScene(void);
void RequestShopDetailScene(BOOL singleItem);
void RequestKennelTopScene(void);
void RequestDogColorSelectScene(void);
void RequestDogHotelTopScene(void);
void RequestDogHotelSelectScene(void);
void RequestTrickListScene(s32 dogIndex);
void RequestFriendListScene(void);
s32 SetItemListMode(s32 mode);
