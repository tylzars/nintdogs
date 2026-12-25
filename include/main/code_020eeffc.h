#pragma once

#include "types.h"

struct MenuScene;

struct MapLabel {
    /* 0 */ s32 mCellEntry;
    /* 4 */ s32 mLabelIndex;
    /* 8 */ u16 mMessageId;
    /* a */ u8 pad_0a[0x2];
};

extern u16 gMapButtonCells4[];
extern u16 gMapButtonCells1[];
extern u16 gMapButtonCells0[];
extern u16 gMapButtonCells3[];
extern u16 gMapButtonCells2[];
extern u16 gMapAllButtonCells[];
extern struct MapLabel gMapLabels[];
extern struct SceneHandlers gMapSceneHandlers;

void InitMapScene(struct MenuScene *work);
void NopUpdateMapScene(void);
void NopSetupMapSceneMain(void);
void ResetMapSceneButtons(void);
void UpdateMapSceneMain(struct MenuScene *work);
void NopMapSceneBeforeTransfer(void);
void NopMapSceneAfterTransfer(void);
void SetupMapSceneEnter(struct MenuScene *scene);
void UpdateMapSceneEnter(struct MenuScene *scene);
void SetupMapSceneLeave(struct MenuScene *scene);
void UpdateMapSceneLeave(struct MenuScene *scene);
