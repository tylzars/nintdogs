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
const struct Unk02144484B gDiscDogPrizes = {data_02144694, data_02144688, data_0214467c, data_02144670, data_02144664};
const struct Unk02144484B gAgilityPrizes = {data_02144658, data_0214464c, data_02144640, data_02144634, data_02144628};
const struct Unk02144484B gDogShowPrizes = {data_0214461c, data_02144610, data_02144604, data_021445f8, data_021446a0};
const struct Unk02144484B *gCompePrizeTables[3] = {&gDiscDogPrizes, &gAgilityPrizes, &gDogShowPrizes};

void UpdateFieldExitTask(struct Unk020e1d68 *task) {
    s32 step;

    step = task->mState;
    switch (step) {
        default:
            return;
        case 0:
            task->mState = 0x200;
            task->mUnk_06 = 0;
            return;
        case 0x200:
            ApplyFieldExitRequest(task);
            return;
    }
}

struct Unk020dc008 *CreateFieldExitTask(struct Unk0207d42cB **heap, void *args) {
    struct Unk020dc008 *task;

    task = func_020038a8(heap, 0x20);
    InitFieldModeWork(task);
    task->mUnk_14 = NopFieldExitTaskCallback;
    task->mUnk_10 = UpdateFieldExitTask;
    task->mUnk_1c = args;
    return task;
}

void NopDiscDogCompeTaskCallback(void) {}

s32 LookupCompePrizeMoney(s32 compeKind, s32 compeClass, s32 place) {
    s32 money;
    const struct Unk02144484B *prizes;
    s16 placeIndex;

    money = 0;
    if (place >= 1 && place <= 3) {
        prizes = gCompePrizeTables[compeKind];
        placeIndex = place - 1;
        switch (compeClass) {
            case 1:
                money = prizes->mUnk_00[placeIndex];
                break;
            case 2:
                money = prizes->mUnk_04[placeIndex];
                break;
            case 3:
                money = prizes->mUnk_08[placeIndex];
                break;
            case 4:
                money = prizes->mUnk_0c[placeIndex];
                break;
            case 5:
                money = prizes->mUnk_10[placeIndex];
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
    struct Unk020e3708B *entrant;

    entrant = compe->mEntrants;
    entrant += 3;
    place = 1;
    isTie = 0;
    for (rivalIndex = 3; rivalIndex >= 1; rivalIndex--) {
        rivalScore = entrant->mUnk_04;
        if (score < rivalScore) {
            place = entrant->mUnk_00 + 1;
            break;
        }
        if (score == rivalScore) {
            place = entrant->mUnk_00;
            isTie = 1;
            break;
        }
        entrant--;
    }
    compe->mUnk_04 = place;
    compe->mUnk_06 = 0;
    compe->mUnk_08 = score;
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
    struct Unk0214d750B *clock;

    dog = GetDogObject(gFieldSetup->mUnk_0e);
    save = func_0202816c(dog);
    place = compe->mUnk_04;
    compeClass = data_02159e74->mUnk_00;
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
        SetDogContestClass(save, gFieldSetup->mUnk_06, newClass);
    }
    AddMoney(LookupCompePrizeMoney(gFieldSetup->mUnk_06, data_02159e74->mUnk_00, place));
    pointIndex = place - 1;
    if (pointIndex < 0 || pointIndex >= 3) {
        pointIndex = 3;
    }
    func_02027bcc(dog, gCompePlacePoints[pointIndex]);
    RecordDogContestResult(save, gFieldSetup->mUnk_06, data_02159e74->mUnk_00, place);
    compeKind = gFieldSetup->mUnk_06;
    switch (compeKind) {
        case 0:
            func_020cd76c(save, compeKind, data_02159e74->mUnk_00, place, compe->mUnk_08, 0);
            break;
        case 1:
            func_020cd76c(save, compeKind, data_02159e74->mUnk_00, place, compe->mUnk_0e, compe->mUnk_0c);
            break;
        case 2:
            func_020cd76c(save, compeKind, data_02159e74->mUnk_00, place, compe->mUnk_10, 0);
            break;
    }
    clock = data_0214d750;
    AddContestEntry(save, &clock->mUnk_1c, &clock->mUnk_2c);
    func_02028174(dog);
}

void UpdateDiscDogCompeTask(struct Unk020e16d8Z *task) {
    struct Unk0203b934_108 *startField;
    struct Unk0203b934_108 *startField2;
    s32 sound;
    s32 framesLeft;
    struct Unk0203b934_108 *endField;
    struct Unk0203b934_108 *endField2;

    switch (task->mUnk_04) {
        case 0:
            task->mUnk_06++;
            if (func_02003a00() != 0) {
                task->mUnk_04 = 0x300;
                task->mUnk_06 = 0;
            }
            return;
        case 0x300:
            if (IsDcScriptCountCue() == 0) {
                return;
            }
            task->mUnk_04 = 0x301;
            task->mUnk_06 = 0;
            OpenDcCountNumber();
            StopMusic(0x78);
            MoveAreaSoundVolume(0, 0x28, 0x78);
            return;
        case 0x301:
            task->mUnk_08--;
            if (task->mUnk_08 > 0) {
                return;
            }
            task->mUnk_04 = 0x302;
            task->mUnk_06 = 0;
            startField = data_02159e94;
            startField->mUnk_20 |= 1;
            startField2 = data_02159e94;
            startField2->mUnk_20 |= 2;
            RequestCurrentItemLoad();
            sound = GetAgLevelSoundId();
            if (sound >= 0) {
                PlayMusicEx(sound, 0x7f, 0);
            }
            MoveAreaSoundVolume(0, 0x3c, 0x3c);
            return;
        case 0x302:
            task->mUnk_02--;
            framesLeft = task->mUnk_02;
            if (framesLeft > 0 && framesLeft <= 0x258) {
                if (framesLeft % 0x3c == 0) {
                    PlayAreaSound(6);
                }
            }
            if (task->mUnk_02 > 0) {
                return;
            }
            task->mUnk_04 = 0x303;
            task->mUnk_06 = 0;
            endField = data_02159e94;
            endField->mUnk_20 &= ~1;
            endField2 = data_02159e94;
            endField2->mUnk_20 &= ~2;
            OpenDcCountTxt();
            StopMusic(0x3c);
            MoveAreaSoundVolume(0, 0x6e, 0x78);
            SetTalkVolumePercent(0x64);
            return;
        case 0x303:
            if (data_02159e94->mUnk_5e == 0) {
                task->mUnk_06++;
            }
            if (task->mUnk_06 < 0x78) {
                return;
            }
            RankDiscDogCompe(task->mUnk_1c, data_02159e94->mUnk_56);
            ApplyCompeResult(task, task->mUnk_1c);
            task->mUnk_04 = 0x304;
            task->mUnk_06 = 0;
            return;
        case 0x304:
            task->mUnk_04 = 0x305;
            task->mUnk_06 = 0;
            return;
        case 0x305:
            if (IsScriptEndCue() != 0) {
                task->mUnk_04 = 1;
                task->mUnk_0c = 1;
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

    index = 0;
    if (count != 0) {
        do {
            indices[index] = index;
            index++;
        } while (index < count);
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

    index = 0;
    if (count != 0) {
        do {
            indices[index] = index;
            index++;
        } while (index < count);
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
    struct Unk020e3708B *entrant;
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
            entrant->mUnk_00 = rank;
            entrant->mUnk_04 = score;
            entrant->mUnk_02 = indices[rank];
            if (entrant->mUnk_00 == 1) {
                drop = PickNewDogRandom_inline(seed, 2) + 2;
            } else {
                drop = PickNewDogRandom_inline(seed, 2) + 2;
            }
            score -= drop;
        }
        entrant++;
    }
}

struct Unk020dc008 *CreateDiscDogCompeTask(struct Unk0207d42cB **heap, s32 compeClass, struct CompeFieldArgs *compe) {
    struct Unk020dc008 *task;
    struct CompeFieldArgs *args;

    task = func_020038a8(heap, 0x20);
    InitFieldModeWork(task);
    task->mUnk_00 = 2;
    task->mUnk_10 = UpdateDiscDogCompeTask;
    task->mUnk_14 = NopDiscDogCompeTaskCallback;
    task->mUnk_02 = 0xe10;
    task->mUnk_08 = 0xb4;
    task->mUnk_1c = compe;
    args = task->mUnk_1c;
    if (args != NULL) {
        InitDiscDogEntrants(args, compeClass);
    }
    return task;
}

void NopKennelIntroTaskCallback(void) {}

void PlaySoundAtTouch(void) {
    s32 touchX;
    s32 touchY;
    struct Unk021555f4 *camera;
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
    camera = func_020a5fcc();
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
    height = MUL_FIXED12_ROUNDED(camera->mUnk_00.mNear, FX_Div(camera->mUnk_00.mFovSin, camera->mUnk_00.mFovCos));
    width = MUL_FIXED12_ROUNDED(height, camera->mUnk_00.mAspect);
    VEC_MultAdd(-0x12000, &back, &camera->mUnk_00.mPos, &point);
    VEC_MultAdd(width * touchX * 0x14 / 0x80, &right, &point, &point);
    VEC_MultAdd(height * touchY * 0x14 / 0xc0, &upward, &point, &point);
    ComputeViewPos(camera, &point, &soundPos);
    PlaySoundAt(0x31, 0, &soundPos);
}
