#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020703a4.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020927e0.h"
#include "code_0209295c.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"
#include "sound_archive_open_and_lookup.h"
#include "data_0212941c.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073034.h"

s16 data_0213ceb8 = 0x1e;
char *data_0213cf14[5] = {"musicbox_dog", "musicbox_mario", "musicbox_puppy", "musicbox_grain_rec", "musicbox_dummy"};
s16 data_0213cebc = 0x42;

s32 func_02091694(s32 a0) {
    FSFile b0;
    char b68[0x80];

    InitFile(&b0);
    snprintf(b68, 0x80, "/Audio/%s.mbox", data_0213cf14[a0]);
    return FS_OpenFile(&b0, b68) != 0 ? b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04 : 0;
}

s32 func_020915a8(s32 a0, s32 a1) {
    s32 v6;
    struct Unk0204474c *v7;
    s32 v5;
    s16 v3;
    s32 v4;
    struct Unk0204474c *v2;
    s16 v1;

    v7 = data_021544dc.mLastNotes;
    v1 = 0;
    v2 = GetDogTrickPatternEntry(a0, a1);
    for (v3 = 0; v3 < 0x10; v3++) {
        v4 = v2[v3].mUnk_02;
        v5 = v7[v3].mUnk_02;
        if (v5 != v4) {
            if (v4 == -1 && v5 != -1) {
                v1++;
            } else if (v5 == -1 && v4 != -1) {
                v1++;
            } else {
                v6 = v4 - v5;
                if (v6 <= 2 && v6 >= -2) {
                    v1++;
                } else if (v6 > 2 || v6 < -2) {
                    return 0;
                }
            }
        }
        if (v1 > 1) {
            return 0;
        }
    }
    return 1;
}

struct TuneRecorder *func_02091590(void) {
    data_021544dc.mDogIndex = -1;
    data_021544dc.mPrevDogIndex = -1;
    return &data_021544dc;
}

struct Unk0204474c *data_021544d8;
struct TuneRecorder data_021544dc;

void func_02091578(void) {
    func_02091d1c(0x4f, 2, 0);
}

void func_0209150c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    GetDogSoundEmitter(a0);
    if (v1 > 0x4a) {
        v1 = 0x4a;
    } else if (v1 < 0x3d) {
        v1 = 0x3d;
    }
    v2 = data_0213ceb8 * (v1 - data_0213cebc);
    RequestDogEvent(a0, 0x22);
    SetDogEventValue(a0, v2);
}

s32 func_020914bc(void *a0, s32 a1) {
    struct DogSoundEmitter *v1;

    v1 = GetDogSoundEmitter(a0);
    data_021544d8 = GetDogTrickPatternEntry(func_020276f8(a0), a1);
    v1->mUnk_80 = a1;
    v1->mUnk_84 = 0;
    v1->mUnk_8a = 0x10;
    return 1;
}

s32 func_02091344(void *a0, s32 a1, s32 a2) {
    struct DogSoundEmitter *v1;

    v1 = GetDogSoundEmitter(a0);
    data_021544d8 = GetDogTrickPatternEntry(func_020276f8(a0), a1);
    v1->mUnk_80 = a1;
    v1->mUnk_84 = 0;
    v1->mUnk_8a = 3;
    if (a2 > 0x8fc) {
        v1->mUnk_8a = 0x10;
    } else if (a2 > 0x898) {
        v1->mUnk_8a = 0xf;
    } else if (a2 > 0x834) {
        v1->mUnk_8a = 0xe;
    } else if (a2 > 0x7d0) {
        v1->mUnk_8a = 0xd;
    } else if (a2 > 0x76c) {
        v1->mUnk_8a = 0xc;
    } else if (a2 > 0x708) {
        v1->mUnk_8a = 0xb;
    } else if (a2 > 0x6a4) {
        v1->mUnk_8a = 0xa;
    } else if (a2 > 0x640) {
        v1->mUnk_8a = 9;
    } else if (a2 > 0x5dc) {
        v1->mUnk_8a = 8;
    } else if (a2 > 0x578) {
        v1->mUnk_8a = 7;
    } else if (a2 > 0x514) {
        v1->mUnk_8a = 6;
    } else if (a2 > 0x4b0) {
        v1->mUnk_8a = 5;
    } else if (a2 > 0x44c) {
        v1->mUnk_8a = 4;
    }
    return 1;
}

static inline void func_020911e8_inline(struct DogSoundEmitter *a0) {
    if (a0->mUnk_80 == -1) {
        return;
    }
    a0->mUnk_80 = -1;
    a0->mUnk_84 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_8a = 0x10;
}

static inline void func_020911e8_inline2(struct DogObject *a0, s32 a1) {
    s32 v2;

    GetDogSoundEmitter(a0);
    if (a1 > 0x4a) {
        a1 = 0x4a;
    } else if (a1 < 0x3d) {
        a1 = 0x3d;
    }
    v2 = data_0213ceb8 * (a1 - data_0213cebc);
    RequestDogEvent(a0, 0x22);
    SetDogEventValue(a0, v2);
}

void func_020911e8(struct DogSoundEmitter *a0) {
    u32 v2;
    struct Unk0204474c *v3;
    struct DogObject *v6;

    if (a0->mUnk_80 == -1) {
        return;
    }
    v2 = a0->mUnk_88;
    v3 = data_021544d8;
    if (v2 >= a0->mUnk_8a || v3[v2].mUnk_00 == 0xffff) {
        func_020911e8_inline(a0);
        return;
    }
    if (a0->mUnk_84 == v3[v2].mUnk_00) {
        if (v3[v2].mUnk_02 == -1) {
            func_020911e8_inline(a0);
        } else {
            v6 = GetDogObject(a0->mUnk_24);
            func_020911e8_inline2(v6, v3[a0->mUnk_88].mUnk_02);
            a0->mUnk_88++;
            a0->mUnk_84 = 0;
        }
    } else {
        a0->mUnk_84++;
    }
}

void func_02091170(void) {
    struct TuneRecorder *v2;
    struct Unk0204474c *v3;
    s16 v1;

    v2 = &data_021544dc;
    v3 = data_021544dc.mNotes;
    v2->mGapFrames = 0;
    v2->mNoteCount = 0;
    v2->mShortGapCount = 0;
    for (v1 = 0; v1 < 0x10; v1++) {
        v3[v1].mUnk_00 = 0xffff;
        v3[v1].mUnk_02 = -1;
    }
    v2->mIsRecording = 0;
    v2->mPendingFrames = 0;
    v2->mIsTunePending = 0;
    v2->mIsUnrecognizedTune = 0;
}

void func_0209114c(void) {
    struct TuneRecorder *v1;

    v1 = &data_021544dc;
    if (v1->mIsRecording != 0) {
        v1->mIsRecording = 0;
        v1->mPrevDogIndex = -1;
    }
}

void func_02091138(s16 a0) {
    data_021544dc.mIsTunePending = 0;
}

void func_02090fbc(s32 a0, s32 a1) {
    struct TuneRecorder *v1;
    s32 v2;
    struct Unk0204474c *v3;
    struct TuneRecorder *v4;
    s32 v5;
    s32 v6;

    v1 = &data_021544dc;
    v2 = v1->mPrevDogIndex;
    v1->mDogIndex = a1;
    v3 = data_021544dc.mNotes;
    if (a1 != v2 && v1->mIsRecording != 0) {
        v1->mIsRecording = 0;
        v1->mPrevDogIndex = -1;
    }
    if (v1->mIsRecording == 0 && func_020969e4() != -0xb) {
        func_02091170();
        v4 = &data_021544dc;
        v4->mIsRecording = 1;
        v4->mIsUnrecognizedTune = 0;
    }
    if (v1->mIsRecording != 0) {
        v5 = v1->mGapFrames;
        if (v5 == 0xffff) {
            func_02091170();
        } else {
            v6 = v1->mNoteCount;
            if (v6 < 0x10) {
                if (v6 == 0) {
                    v3[v6].mUnk_00 = 0x1e;
                    v3[v1->mNoteCount].mUnk_02 = a0;
                    v1->mGapFrames = 0;
                    v1->mNoteCount++;
                    v1->mIsTunePending = 1;
                } else if (v5 < 0xf) {
                    v3[v6 - 1].mUnk_00 = v5;
                    v3[v1->mNoteCount].mUnk_02 = a0;
                    v1->mGapFrames = 0;
                    v1->mShortGapCount++;
                    if (v1->mShortGapCount > 1) {
                        v1->mIsTunePending = 0;
                    }
                } else {
                    v3[v6].mUnk_00 = v5;
                    v3[v1->mNoteCount].mUnk_02 = a0;
                    v1->mGapFrames = 0;
                    v1->mNoteCount++;
                }
            } else if (v6 >= 0x10) {
                v1->mGapFrames = 0;
            }
        }
    }
    v1->mPrevDogIndex = a1;
}

static inline s16 func_02090da0_inline(s32 a0, s32 a1) {
    s16 v1;

    for (v1 = 0; v1 < 0x14; v1++) {
        if ((a0 & (1 << v1)) != 0 && func_020915a8(a1, v1) != 0) {
            return v1;
        }
    }
    return -1;
}

static inline void func_02090da0_inline2(void) {
    struct TuneRecorder *v1;

    v1 = &data_021544dc;
    if (v1->mIsRecording != 0) {
        v1->mIsRecording = 0;
        v1->mPrevDogIndex = -1;
    }
}

void func_02090e7c(void) {
    struct TuneRecorder *v1;
    s16 v2;
    u32 v3;
    s16 v4;

    v1 = &data_021544dc;
    if (v1->mIsRecording != 0) {
        v1->mGapFrames++;
        if (v1->mGapFrames > 0x78) {
            MIi_CpuCopyFast(v1->mNotes, v1->mLastNotes, 0x40);
            v2 = v1->mDogIndex;
            v3 = GetLearnedPatternTrickMask(GetDogObject(v2));
            v4 = func_02090da0_inline(v3, v2);
            v1->mGapFrames = 0xffff;
            func_02090da0_inline2();
            if (v4 == -1) {
                v1->mIsUnrecognizedTune = 1;
            } else {
                v1->mIsUnrecognizedTune = 0;
            }
            v1->mPendingFrames = 0;
        }
        if (v1->mIsTunePending == 0) {
            return;
        }
        if (v1->mNoteCount >= 0x10) {
            v1->mIsTunePending = 0;
            v1->mIsUnrecognizedTune = 0;
        }
    } else {
        if (v1->mIsTunePending == 0) {
            return;
        }
        v1->mPendingFrames++;
        if (v1->mPendingFrames > 0x12c) {
            v1->mIsTunePending = 0;
            v1->mIsUnrecognizedTune = 0;
        }
    }
}

s32 func_02090da0(s32 a0, s32 a1) {
    struct TuneRecorder *v1;
    s16 v2;
    struct Unk0204474c *v3;

    v1 = &data_021544dc;
    func_02090da0_inline2();
    v3 = data_021544dc.mLastNotes;
    if (v1->mIsTunePending == 0) {
        return -3;
    }
    v1->mIsTunePending = 0;
    if (v3->mUnk_02 != -1 && v1->mShortGapCount <= 1) {
        v2 = func_02090da0_inline(a0, a1);
        if (v2 == -1) {
            return -2;
        }
        return v2;
    }
    return -1;
}

struct Unk0204474c *func_02090d94(void) {
    return data_021544dc.mLastNotes;
}

s32 func_02090d30(struct DogObject *a0) {
    struct TuneRecorder *v1;

    v1 = &data_021544dc;
    if (v1->mIsTunePending != 0 && v1->mIsUnrecognizedTune != 0 && func_02027050(a0) != 0 &&
        gItemSoundWork.mUnk_06 == 0x4f) {
        return 1;
    }
    return 0;
}
