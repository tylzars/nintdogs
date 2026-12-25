#include "Contest/contest_logo_and_end.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "bounded_string_print.h"
#include "palette_obj_oam_loading.h"
#include "Sound/music_and_jingles.h"
#include "System/game_file_loading.h"
#include "Field/field_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/console_scene_requests.h"
#include "Contest/contest_panel_cues.h"
#include "Field/time_of_day_light.h"
#include "registers.h"
#include "character_data_unpack.h"
#include "System/startup_and_heap_calls.h"
#include "Field/field_items_and_touch.h"
#include "Wireless/scan_data_ggid.h"
#include "Graphics/oam_cell_loading.h"

struct CompeLogo *gCompeLogo;

static inline char *GetCompeLogoFileStem(s32 compeKind) {
    char *stem;

    stem = NULL;
    switch (compeKind) {
        case 0:
            stem = "ht_discDogLogo_obj_";
            break;
        case 1:
            stem = "ht_agilityLogo_obj_";
            break;
        case 2:
            stem = "ht_contestLogo_obj_";
            break;
    }
    return stem;
}

struct CompeLogo *CreateCompeLogo(void *heap, s32 compeKind, s32 compeClass) {
    struct CompeLogo *logo;
    s32 fileNumber;
    char *cellsExtension;
    char *charsExtension;
    char *paletteExtension;
    char path[64];

    logo = HeapAlloc(heap, sizeof(struct CompeLogo));
    logo->mStarted = FALSE;
    logo->mCompeKind = compeKind;
    logo->mSlideFrames = 0;
    logo->mCells = NULL;
    logo->mChars = NULL;
    logo->mPalette = NULL;
    logo->mFirstCell = NULL;
    logo->mFirstX = 0;
    logo->mFirstY = 0;
    logo->mSecondCell = NULL;
    logo->mSecondX = 0;
    logo->mSecondY = 0;
    cellsExtension = "ncer";
    snprintf(path, sizeof(path), "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber = compeClass - 1,
             cellsExtension);
    logo->mCells = LoadNcerData(FindSceneDirFile(path));
    charsExtension = "ncgr";
    snprintf(path, sizeof(path), "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber, charsExtension);
    logo->mChars = LoadNcgrData(FindSceneDirFile(path));
    paletteExtension = "nclr";
    snprintf(path, sizeof(path), "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber, paletteExtension);
    logo->mPalette = LoadNclrData(FindSceneDirFile(path));
    logo->mFirstCell = NNS_G2dGetCellDataByIdx(logo->mCells, 0);
    logo->mFirstX = 0x80000;
    logo->mFirstY = 0x52000;
    logo->mFirstOffsetX = -0x100000;
    logo->mFirstOffsetY = 0;
    logo->mSecondCell = NNS_G2dGetCellDataByIdx(logo->mCells, 1);
    logo->mSecondX = 0x80000;
    logo->mSecondY = 0x82000;
    logo->mSecondOffsetX = 0x100000;
    logo->mSecondOffsetY = 0;
    gCompeLogo = logo;
    return logo;
}

void UploadCompeLogo(void) {
    struct CompeLogo *logo;

    logo = gCompeLogo;
    if (!logo) {
        return;
    }
    GX_LoadOBJ(logo->mChars->mRawData, 0, 0x4000);
    GX_LoadOBJPltt(gCompeLogo->mPalette->mRawData, 0, 0x100);
}

void UpdateCompeLogo(void) {
    struct CompeLogo *logo;
    struct OamBuffer *oam;
    s32 frames;
    s32 firstPos[2];
    s32 secondPos[2];

    logo = gCompeLogo;
    if (logo == NULL) {
        return;
    }
    oam = gFieldWork->mMainOam;
    if (logo->mStarted == TRUE) {
        logo->mSlideFrames++;
        if (gCompeLogo->mSlideFrames > 0) {
            frames = gCompeLogo->mSlideFrames;
            if (frames > 20) {
                frames = 20;
            }
            if (gCompeLogo->mCompeKind != 2) {
                gCompeLogo->mFirstOffsetX = (frames << 20) / 20 - 0x100000;
                gCompeLogo->mFirstOffsetY = 0;
            } else {
                gCompeLogo->mFirstOffsetX = 0;
                gCompeLogo->mFirstOffsetY = frames * 0x60000 / 20 - 0x60000;
            }
        }
        if (gCompeLogo->mSlideFrames > 30) {
            frames = gCompeLogo->mSlideFrames - 30;
            if (frames > 20) {
                frames = 20;
            }
            if (gCompeLogo->mCompeKind != 2) {
                gCompeLogo->mSecondOffsetX = 0x100000 - (frames << 20) / 20;
                gCompeLogo->mSecondOffsetY = 0;
            } else {
                gCompeLogo->mSecondOffsetX = 0;
                gCompeLogo->mSecondOffsetY = 0x60000 - frames * 0x60000 / 20;
            }
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    firstPos[0] = gCompeLogo->mFirstOffsetX + gCompeLogo->mFirstX;
    firstPos[1] = gCompeLogo->mFirstOffsetY + gCompeLogo->mFirstY;
    secondPos[0] = gCompeLogo->mSecondOffsetX + gCompeLogo->mSecondX;
    secondPos[1] = gCompeLogo->mSecondOffsetY + gCompeLogo->mSecondY;
    AddOamBufferCell(oam, gCompeLogo->mFirstCell, NULL, firstPos, 0, 0);
    AddOamBufferCell(oam, gCompeLogo->mSecondCell, NULL, secondPos, 0, 0);
}

void StartCompeLogo(void) {
    struct CompeLogo *logo;

    logo = gCompeLogo;
    if (!logo) {
        return;
    }
    if (!logo->mStarted) {
        logo->mStarted = TRUE;
    }
}

struct CompeLogo **ClearCompeLogoPointer(void) {
    gCompeLogo = NULL;
    return &gCompeLogo;
}

void NopCompeEndTaskCallback(void) {}

void UpdateCompeEndTask(struct FieldModeWork *task) {
    s32 step;
    s32 place;
    struct EffectSystem *effects;
    struct SPLManager *manager;
    s32 sound;
    s32 soundPlace;

    step = task->mState;
    if (step <= 0) {
        if (step == FIELD_WORK_STATE_START) {
            task->mState = COMPE_END_WORK_RESULT_CUE;
            task->mStateFrames = 0;
        }
        return;
    }
    if (step > COMPE_END_WORK_TEXT) {
        return;
    }
    if (step < COMPE_END_WORK_RESULT_CUE) {
        return;
    }
    switch (step) {
        default:
            return;
        case COMPE_END_WORK_RESULT_CUE:
            if (!IsDcScriptResultCue()) {
                return;
            }
            task->mState = COMPE_END_WORK_FADE;
            task->mStateFrames = 0;
            StartFadeToFadedPositive(0x1e);
            return;
        case COMPE_END_WORK_FADE:
            if (AreBrightnessFadesFaded()) {
                task->mStateFrames++;
            }
            if (task->mStateFrames < 0x1e) {
                return;
            }
            task->mState = COMPE_END_WORK_TEXT;
            task->mStateFrames = 0;
            StartFadeToClear(0xf);
            RequestPlaceItemLoad(gFieldWork->mCompeArgs->mPlace);
            place = gFieldWork->mCompeArgs->mPlace;
            if (place >= DOG_SELECT_PURPOSE_DISC_DOG && place <= DOG_SELECT_PURPOSE_DOG_SHOW) {
                Vec3 emitterPos = {0, 0xc000, 0};

                effects = gEffects;
                manager = effects ? effects->mManager : NULL;
                SPLManager_CreateEmitter(manager, 5, &emitterPos);
                SPLManager_CreateEmitter(manager, 6, &emitterPos);
                SPLManager_CreateEmitter(manager, 7, &emitterPos);
            }
            OpenDcEndWindow((s16) (gFieldWork->mCompeArgs->mPlace - 1));
            sound = 7;
            soundPlace = gFieldWork->mCompeArgs->mPlace;
            if (soundPlace >= DOG_SELECT_PURPOSE_DISC_DOG && soundPlace <= DOG_SELECT_PURPOSE_DOG_SHOW) {
                sound = 6;
            }
            PlayJingleAndLowerMusic(sound, 0x7f);
            return;
        case COMPE_END_WORK_TEXT:
            if (IsScriptTextDone()) {
                task->mState = FIELD_WORK_STATE_DONE;
                task->mDone = TRUE;
            }
            return;
    }
}

struct FieldModeWork *CreateCompeEndTask(NNSFndHeapHandle heap) {
    struct FieldModeWork *task;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = FIELD_WORK_KIND_COMPE_END;
    task->mUpdate = UpdateCompeEndTask;
    task->mCallback = NopCompeEndTaskCallback;
    return task;
}

void UpdateScriptState(struct FieldControl *control) {
    s32 step;
    s32 page;

    step = control->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (!IsScriptTextDone()) {
                return;
            }
            page = GetScriptLine();
            switch (page) {
                case 1:
                    gFieldControl->mFlags |= FIELD_FLAG_HEARING;
                    RequestFieldState(control, FIELD_STATE_MAIN_MENU);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    CloseScriptScene();
                    MoveMusicVolume(0x4c);
                    return;
                case SCRIPT_LINE_SCENE_ONLY:
                    return;
                case 3:
                    break;
            }
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsIdleScene()) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}
