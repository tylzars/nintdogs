#include "main/code_020e2a94.h"
#include "cell_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206b9f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

struct CompeLogo *gCompeLogo;

s32 PickAgilityRivalScore(s32 *seed, s32 compeClass, s32 rival) {
    s32 score;
    s32 random1;
    s32 random2;
    s32 random3;
    s32 random4;
    s32 random5;
    s32 random6;
    s32 random7;
    s32 random8;
    s32 random9;
    s32 random10;

    score = -0x64;
    switch (compeClass) {
        case 1:
            switch (rival) {
                case 1:
                    score = -5;
                    break;
                case 2:
                    random1 = *seed * 0x10dcd + 1;
                    *seed = random1;
                    score = ((u16) random1 & 1) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    random2 = *seed * 0x10dcd + 1;
                    *seed = random2;
                    score = ((u16) random2 & 1) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 2:
            switch (rival) {
                case 1:
                    score = -5;
                    break;
                case 2:
                    random3 = *seed * 0x10dcd + 1;
                    *seed = random3;
                    score = ((u16) random3 & 1) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    random4 = *seed * 0x10dcd + 1;
                    *seed = random4;
                    score = ((u16) random4 & 1) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 3:
            switch (rival) {
                case 1:
                    random5 = *seed * 0x10dcd + 1;
                    *seed = random5;
                    score = ((u16) random5 & 1) != 0 ? 0 : -5;
                    break;
                case 2:
                    score = -5;
                    break;
                case 3:
                    random6 = *seed * 0x10dcd + 1;
                    *seed = random6;
                    score = ((u16) random6 & 1) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 4:
            switch (rival) {
                case 1:
                    random7 = *seed * 0x10dcd + 1;
                    *seed = random7;
                    score = ((u16) random7 & 1) != 0 ? 0 : -5;
                    break;
                case 2:
                    random8 = *seed * 0x10dcd + 1;
                    *seed = random8;
                    score = ((u16) random8 & 1) != 0 ? 0 : -5;
                    break;
                case 3:
                    random9 = *seed * 0x10dcd + 1;
                    *seed = random9;
                    score = ((u16) random9 & 1) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 5:
            switch (rival) {
                default:
                    if (rival == 3) {
                        score = -5;
                    }
                    break;
                case 1:
                    score = 0;
                    break;
                case 2:
                    random10 = *seed * 0x10dcd + 1;
                    *seed = random10;
                    score = ((u16) random10 & 1) != 0 ? 0 : -5;
                    break;
            }
            break;
    }
    return score;
}

void InitAgilityEntrants(struct CompeFieldArgs *compe, s32 compeClass) {
    s16 rank;
    struct CompeEntrant *entrant;
    s32 random1;
    s32 random2;
    s32 random3;
    s32 seed;
    s16 indices[32];

    seed = OS_GetTick();
    ShuffleIndices(indices, 0x20, &seed);
    entrant = compe->mEntrants;
    for (rank = 0; rank < 4; rank++) {
        if (rank > 0) {
            entrant->mPlace = rank;
            entrant->mNpcDogIndex = indices[rank];
            entrant->mScore = PickAgilityRivalScore(&seed, compeClass, rank);
            switch (rank) {
                case 1:
                    random1 = seed * 0x10dcd + 1;
                    seed = random1;
                    entrant->mTime = -(s16) ((u16) ((u32) ((u16) random1 * 0x12d) >> 0x10) + 0x258);
                    break;
                case 2:
                    random2 = seed * 0x10dcd + 1;
                    seed = random2;
                    entrant->mTime = -(s16) ((u16) ((u32) ((u16) random2 * 0x12c) >> 0x10) + 0x12c);
                    break;
                case 3:
                    random3 = seed * 0x10dcd + 1;
                    seed = random3;
                    entrant->mTime = -(s16) (u16) ((u32) ((u16) random3 * 0x12c) >> 0x10);
                    break;
            }
            entrant->mTimeOverLimit = entrant->mTime;
        }
        entrant++;
    }
}

struct FieldModeWork *CreateAgilityCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe) {
    struct FieldModeWork *task;
    struct CompeFieldArgs *args;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = 5;
    task->mUpdate = UpdateAgilityCompeTask;
    task->mCallback = NopAgilityCompeTaskCallback;
    task->mTimer = 0;
    task->mStartTimer = 0xb4;
    task->mArgs = compe;
    args = task->mArgs;
    if (args != NULL) {
        InitAgilityEntrants(args, compeClass);
    }
    return task;
}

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

    logo = HeapAlloc(heap, 0x3c);
    logo->mStarted = 0;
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
    snprintf(path, 0x40, "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber = compeClass - 1, cellsExtension);
    logo->mCells = LoadNcerData(FindSceneDirFile(path));
    charsExtension = "ncgr";
    snprintf(path, 0x40, "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber, charsExtension);
    logo->mChars = LoadNcgrData(FindSceneDirFile(path));
    paletteExtension = "nclr";
    snprintf(path, 0x40, "/%s%02d.%s", GetCompeLogoFileStem(compeKind), fileNumber, paletteExtension);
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
    if (logo->mStarted == 1) {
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
    if (logo->mStarted == 0) {
        logo->mStarted = 1;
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
    struct EffectSystem *holder;
    struct SPLManager *manager;
    s32 sound;
    s32 soundPlace;

    step = task->mState;
    if (step <= 0) {
        if (step == 0) {
            task->mState = 0x600;
            task->mStateFrames = 0;
        }
        return;
    }
    if (step > 0x602) {
        return;
    }
    if (step < 0x600) {
        return;
    }
    switch (step) {
        default:
            return;
        case 0x600:
            if (IsDcScriptResultCue() == 0) {
                return;
            }
            task->mState = 0x601;
            task->mStateFrames = 0;
            StartFadeToFadedPositive(0x1e);
            return;
        case 0x601:
            if (AreBrightnessFadesFaded() != 0) {
                task->mStateFrames++;
            }
            if (task->mStateFrames < 0x1e) {
                return;
            }
            task->mState = 0x602;
            task->mStateFrames = 0;
            StartFadeToClear(0xf);
            RequestPlaceItemLoad(gFieldWork->mCompeArgs->mPlace);
            place = gFieldWork->mCompeArgs->mPlace;
            if (place >= 1 && place <= 3) {
                Vec3 b0 = {0, 0xc000, 0};

                holder = gEffects;
                manager = holder ? holder->mManager : NULL;
                SPLManager_CreateEmitter(manager, 5, &b0);
                SPLManager_CreateEmitter(manager, 6, &b0);
                SPLManager_CreateEmitter(manager, 7, &b0);
            }
            OpenDcEndWindow((s16) (gFieldWork->mCompeArgs->mPlace - 1));
            sound = 7;
            soundPlace = gFieldWork->mCompeArgs->mPlace;
            if (soundPlace >= 1 && soundPlace <= 3) {
                sound = 6;
            }
            PlayJingleAndLowerMusic(sound, 0x7f);
            return;
        case 0x602:
            if (IsScriptTextDone() != 0) {
                task->mState = 1;
                task->mDone = 1;
            }
            return;
    }
}

struct FieldModeWork *CreateCompeEndTask(NNSFndHeapHandle heap) {
    struct FieldModeWork *task;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = 4;
    task->mUpdate = UpdateCompeEndTask;
    task->mCallback = NopCompeEndTaskCallback;
    return task;
}

void UpdateScriptState(struct FieldControl *field) {
    s32 step;
    s32 page;
    struct FieldControl *flagField;

    step = field->mStep;
    switch (step) {
        default:
            return;
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            if (IsScriptTextDone() == 0) {
                return;
            }
            page = GetScriptLine();
            switch (page) {
                case 1:
                    flagField = gFieldControl;
                    flagField->mFlags |= 2;
                    RequestFieldState(field, 4);
                    StartFieldLeave(field, 0);
                    CloseScriptScene();
                    MoveMusicVolume(0x4c);
                    return;
                case 2:
                    return;
                case 3:
                    break;
            }
            return;
        case 4:
            if (IsIdleScene() == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
    }
}
