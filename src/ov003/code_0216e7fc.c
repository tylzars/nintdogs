#include "ov003/code_0216e7fc.h"
#include "ov003/code_0216e3b0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"

void UpdateDogState304(struct DogObject *dog) {
    u32 entryId;

    if (func_ov003_021728e4(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0x64) == 0) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        func_0203e5e8(dog, 0x438);
        return;
    }
    SetDogPoseEndState(dog, 5);
}

void UpdateDogState305(struct DogObject *dog) {
    u32 entryId;

    if (func_ov003_021728e4(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0x64) == 0) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        func_0203e5e8(dog, 0x438);
        return;
    }
    SetDogPoseEndState(dog, 6);
}

void UpdateDogState306(struct DogObject *dog) {
    u32 entryId;

    if (func_ov003_021728e4(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0x64) == 0) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        func_0203e5e8(dog, 0x438);
        return;
    }
    SetDogPoseEndState(dog, 7);
}

void UpdateDogState307(struct DogObject *dog) {
    u32 entryId;

    if (func_ov003_021728e4(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64) == 0) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        func_0203e5e8(dog, 0x438);
        return;
    }
    SetDogPoseEndState(dog, 8);
}

void UpdateDogState308(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xec);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState309(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xed);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState310(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xee);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState311(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xef);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState312(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xf0);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState313(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xf1);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState314(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xf2);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState315(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xf3);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogState316(struct DogObject *dog) {
    struct Trick *record;

    if (func_ov003_021728e4(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xf4);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!record) {
        return;
    }
    func_02028fd4(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}
