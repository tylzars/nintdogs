#include "main/code_020e11cc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067d44.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020e0524.h"
#include "main/code_020e1dbc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02074848.h"
#include "main/data_021445f8.h"

const u16 gCompePlacePoints[4] = {0x64, 0x46, 0x32, 0x1e};
const struct CompePrizeTable gDiscDogPrizes = {gDiscDogClass1Prizes, gDiscDogClass2Prizes, gDiscDogClass3Prizes,
                                               gDiscDogClass4Prizes, gDiscDogClass5Prizes};
const struct CompePrizeTable gAgilityPrizes = {gAgilityClass1Prizes, gAgilityClass2Prizes, gAgilityClass3Prizes,
                                               gAgilityClass4Prizes, gAgilityClass5Prizes};
const struct CompePrizeTable gDogShowPrizes = {gDogShowClass1Prizes, gDogShowClass2Prizes, gDogShowClass3Prizes,
                                               gDogShowClass4Prizes, gDogShowClass5Prizes};
const struct CompePrizeTable *gCompePrizeTables[3] = {&gDiscDogPrizes, &gAgilityPrizes, &gDogShowPrizes};

void UpdateFieldExitTask(struct FieldModeWork *task) {
    s32 step;

    step = task->mState;
    switch (step) {
        default:
            return;
        case 0:
            task->mState = 0x200;
            task->mStateFrames = 0;
            return;
        case 0x200:
            ApplyFieldExitRequest(task);
            return;
    }
}

struct FieldModeWork *CreateFieldExitTask(NNSFndHeapHandle heap, void *args) {
    struct FieldModeWork *task;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mCallback = NopFieldExitTaskCallback;
    task->mUpdate = UpdateFieldExitTask;
    task->mArgs = args;
    return task;
}

void NopDiscDogCompeTaskCallback(void) {}

s32 LookupCompePrizeMoney(s32 compeKind, s32 compeClass, s32 place) {
    s32 money;
    const struct CompePrizeTable *prizes;
    s16 placeIndex;

    money = 0;
    if (place >= 1 && place <= 3) {
        prizes = gCompePrizeTables[compeKind];
        placeIndex = place - 1;
        switch (compeClass) {
            case 1:
                money = prizes->mClass1Prizes[placeIndex];
                break;
            case 2:
                money = prizes->mClass2Prizes[placeIndex];
                break;
            case 3:
                money = prizes->mClass3Prizes[placeIndex];
                break;
            case 4:
                money = prizes->mClass4Prizes[placeIndex];
                break;
            case 5:
                money = prizes->mClass5Prizes[placeIndex];
                break;
        }
    }
    return money;
}

s32 RankDiscDogCompe(struct CompeFieldArgs *compe, s32 score) {
    s32 rivalScore;
    s16 rivalIndex;
    s32 isTie;
    s16 place;
    struct CompeEntrant *entrant;

    entrant = compe->mEntrants;
    entrant += 3;
    place = 1;
    isTie = 0;
    for (rivalIndex = 3; rivalIndex >= 1; rivalIndex--) {
        rivalScore = entrant->mScore;
        if (score < rivalScore) {
            place = entrant->mPlace + 1;
            break;
        }
        if (score == rivalScore) {
            place = entrant->mPlace;
            isTie = 1;
            break;
        }
        entrant--;
    }
    compe->mPlace = place;
    compe->mTiedForFirst = 0;
    compe->mDiscDogScore = score;
    if (place <= 1) {
        SetCompeFirstEntrant(compe, place, score, 0, isTie);
    } else if (place < 4) {
        SetCompeEntrant(compe, place, score, 0);
    }
    return place;
}

void ApplyCompeResult(void *task, struct CompeFieldArgs *compe) {
    void *dog;
    struct DogSaveData *save;
    s32 place;
    s32 compeClass;
    s32 newClass;
    s16 pointIndex;
    s32 compeKind;
    struct ClockAndTouch *clock;

    dog = GetDogObject(gFieldSetup->mDogIndex);
    save = GetDogSaveData(dog);
    place = compe->mPlace;
    compeClass = gFieldWork->mCompeClass;
    newClass = compeClass;
    switch (compeClass) {
        case 1:
            if (place >= 1 && place <= 3) {
                newClass = 2;
            }
            break;
        case 2:
            newClass = (place >= 1 && place <= 3) ? 3 : 1;
            break;
        case 3:
            newClass = (place >= 1 && place <= 3) ? 4 : 2;
            break;
        case 4:
            newClass = (place >= 1 && place <= 3) ? 5 : 3;
            break;
        case 5:
            if (place < 1 || place > 3) {
                newClass = 4;
            }
            break;
    }
    if (newClass != compeClass) {
        SetDogContestClass(save, gFieldSetup->mCompeKind, newClass);
    }
    AddMoney(LookupCompePrizeMoney(gFieldSetup->mCompeKind, gFieldWork->mCompeClass, place));
    pointIndex = place - 1;
    if (pointIndex < 0 || pointIndex >= 3) {
        pointIndex = 3;
    }
    AddDogAndTrainerPoints(dog, gCompePlacePoints[pointIndex]);
    RecordDogContestResult(save, gFieldSetup->mCompeKind, gFieldWork->mCompeClass, place);
    compeKind = gFieldSetup->mCompeKind;
    switch (compeKind) {
        case 0:
            SetBestContestRecord(save, compeKind, gFieldWork->mCompeClass, place, compe->mDiscDogScore, 0);
            break;
        case 1:
            SetBestContestRecord(save, compeKind, gFieldWork->mCompeClass, place, compe->mAgilityTotal,
                                 compe->mAgilityTime);
            break;
        case 2:
            SetBestContestRecord(save, compeKind, gFieldWork->mCompeClass, place, compe->mDogShowScore, 0);
            break;
    }
    clock = gClockAndTouch;
    AddContestEntry(save, &clock->mDate, &clock->mTime);
    SetDogSavePending(dog);
}

void UpdateDiscDogCompeTask(struct FieldModeWork *task) {
    struct FieldControl *startField;
    struct FieldControl *startField2;
    s32 sound;
    s32 framesLeft;
    struct FieldControl *endField;
    struct FieldControl *endField2;

    switch (task->mState) {
        case 0:
            task->mStateFrames++;
            if (AreBrightnessFadesClear() != 0) {
                task->mState = 0x300;
                task->mStateFrames = 0;
            }
            return;
        case 0x300:
            if (IsDcScriptCountCue() == 0) {
                return;
            }
            task->mState = 0x301;
            task->mStateFrames = 0;
            OpenDcCountNumber();
            StopMusic(0x78);
            MoveAreaSoundVolume(0, 0x28, 0x78);
            return;
        case 0x301:
            task->mStartTimer--;
            if (task->mStartTimer > 0) {
                return;
            }
            task->mState = 0x302;
            task->mStateFrames = 0;
            startField = gFieldControl;
            startField->mFlags |= 1;
            startField2 = gFieldControl;
            startField2->mFlags |= 2;
            RequestCurrentItemLoad();
            sound = GetAgLevelSoundId();
            if (sound >= 0) {
                PlayMusicEx(sound, 0x7f, 0);
            }
            MoveAreaSoundVolume(0, 0x3c, 0x3c);
            return;
        case 0x302:
            task->mTimer--;
            framesLeft = task->mTimer;
            if (framesLeft > 0 && framesLeft <= 0x258) {
                if (framesLeft % 0x3c == 0) {
                    PlayAreaSound(6);
                }
            }
            if (task->mTimer > 0) {
                return;
            }
            task->mState = 0x303;
            task->mStateFrames = 0;
            endField = gFieldControl;
            endField->mFlags &= ~1;
            endField2 = gFieldControl;
            endField2->mFlags &= ~2;
            OpenDcCountTxt();
            StopMusic(0x3c);
            MoveAreaSoundVolume(0, 0x6e, 0x78);
            SetTalkVolumePercent(0x64);
            return;
        case 0x303:
            if (gFieldControl->mIsDiscThrown == 0) {
                task->mStateFrames++;
            }
            if (task->mStateFrames < 0x78) {
                return;
            }
            RankDiscDogCompe(task->mArgs, gFieldControl->mTotalPoints);
            ApplyCompeResult(task, task->mArgs);
            task->mState = 0x304;
            task->mStateFrames = 0;
            return;
        case 0x304:
            task->mState = 0x305;
            task->mStateFrames = 0;
            return;
        case 0x305:
            if (IsScriptEndCue() != 0) {
                task->mState = 1;
                task->mDone = 1;
            }
            return;
        default:
            return;
    }
}

void ShuffleIndices(s16 *indices, u32 count, s32 *seed) {
    s16 index;
    u32 position;
    s32 random;
    s32 value;
    s16 other;
    s32 otherValue;

    for (index = 0; index < count; index++) {
        indices[index] = index;
    }
    position = 0;
    for (; position < count; position++) {
        random = *seed * 0x10dcd + 1;
        *seed = random;
        other = position + (u16) random % (count - position);
        value = indices[position];
        if (value != 0x1f) {
            otherValue = indices[other];
            if (otherValue != 0x1f) {
                indices[position] = otherValue;
                indices[other] = value;
            }
        }
    }
}

static inline void ShuffleEntrantIndices(s16 *indices, u32 count, s32 *seed) {
    s16 index;
    u32 position;
    s32 random;
    s32 value;
    s16 other;
    s32 otherValue;

    for (index = 0; index < count; index++) {
        indices[index] = index;
    }
    position = 0;
    for (; position < count; position++) {
        random = *seed * 0x10dcd + 1;
        *seed = random;
        other = position + (u16) random % (u32) (count - position);
        value = (s16) indices[position];
        if (value != 0x1f) {
            otherValue = indices[other];
            if (otherValue != 0x1f) {
                indices[position] = otherValue;
                indices[other] = value;
            }
        }
    }
}

void InitDiscDogEntrants(struct CompeFieldArgs *compe, s32 compeClass) {
    s16 rank;
    s32 seed[1];
    s16 score;
    struct CompeEntrant *entrant;
    s16 drop;
    s16 indices[34];

    seed[0] = OS_GetTick();
    ShuffleEntrantIndices(indices, 0x20, seed);
    score = 0;
    switch (compeClass) {
        case 1:
            score = PickNewDogRandom_inline(seed, 3) + 0xa;
            break;
        case 2:
            score = PickNewDogRandom_inline(seed, 6) + 0xf;
            break;
        case 3:
            score = PickNewDogRandom_inline(seed, 6) + 0x19;
            break;
        case 4:
            score = PickNewDogRandom_inline(seed, 6) + 0x23;
            break;
        case 5:
            score = PickNewDogRandom_inline(seed, 6) + 0x2d;
            break;
    }
    entrant = compe->mEntrants;
    for (rank = 0; rank < 4; rank++) {
        if (rank > 0) {
            entrant->mPlace = rank;
            entrant->mScore = score;
            entrant->mNpcDogIndex = indices[rank];
            if (entrant->mPlace == 1) {
                drop = PickNewDogRandom_inline(seed, 2) + 2;
            } else {
                drop = PickNewDogRandom_inline(seed, 2) + 2;
            }
            score -= drop;
        }
        entrant++;
    }
}

struct FieldModeWork *CreateDiscDogCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe) {
    struct FieldModeWork *task;
    struct CompeFieldArgs *args;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = 2;
    task->mUpdate = UpdateDiscDogCompeTask;
    task->mCallback = NopDiscDogCompeTaskCallback;
    task->mTimer = 0xe10;
    task->mStartTimer = 0xb4;
    task->mArgs = compe;
    args = task->mArgs;
    if (args != NULL) {
        InitDiscDogEntrants(args, compeClass);
    }
    return task;
}

void NopKennelIntroTaskCallback(void) {}

void PlaySoundAtTouch(void) {
    s32 touchX;
    s32 touchY;
    struct FieldCamera *camera;
    s32 rightY;
    s32 rightZ;
    s32 upwardX;
    s32 upwardY;
    s32 upwardZ;
    s32 backX;
    s32 backY;
    s32 backZ;
    s32 width;
    s32 height;
    Vec3 point;
    Vec3 soundPos;
    Vec3 right;
    Vec3 upward;
    Vec3 back;

    touchX = gTouchState.mX - 0x7f;
    touchY = -gTouchState.mY;
    camera = GetFieldCamera();
    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upwardX = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upwardY = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upwardZ = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    backX = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    right.y = rightY;
    backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    right.z = rightZ;
    backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    upward.x = upwardX;
    upward.y = upwardY;
    upward.z = upwardZ;
    back.x = backX;
    back.y = backY;
    back.z = backZ;
    height = MUL_FIXED12_ROUNDED(camera->mCamera.mNear, FX_Div(camera->mCamera.mFovSin, camera->mCamera.mFovCos));
    width = MUL_FIXED12_ROUNDED(height, camera->mCamera.mAspect);
    VEC_MultAdd(-0x12000, &back, &camera->mCamera.mPos, &point);
    VEC_MultAdd(width * touchX * 0x14 / 0x80, &right, &point, &point);
    VEC_MultAdd(height * touchY * 0x14 / 0xc0, &upward, &point, &point);
    ComputeViewPos(camera, &point, &soundPos);
    PlaySoundAt(0x31, 0, &soundPos);
}
