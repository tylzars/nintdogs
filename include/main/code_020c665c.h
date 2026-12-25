#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct Unk020cf098;
struct Unk0207d42cB;
struct KennelDogEntry;
struct NpcDogEntry;
struct Unk020c7020Z;
struct Unk020e565cB;
struct DogIconImages;
struct DogBreedInfo;
struct Unk02140fe8;
struct Unk0214cf5cB;
struct Unk02158ac4;
struct Unk021549e4;

struct KennelDogEntry {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

struct NpcDogEntry {
    /* 0 */ u16 mBreed;
    /* 2 */ s8 mVariant;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

struct Unk020c7020Z {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ u8 pad_44[0x4];
};

struct Unk020e565cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct DogBreedInfo {
    /* 0 */ const char *mArcCode;
    /* 4 */ const char *mName;
    /* 8 */ u16 mVariantCount;
    /* a */ u8 pad_0a[0x2];
};

struct Unk02158ac4 {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mLastResult;
    /* 08 */ s16 mResultSlot;
    /* 0a */ s16 mInputTimer;
    /* 0c */ struct Unk021549e4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern char *gOwnerIconCodes[];
extern struct Unk02158ac4 *data_02158ac4;

void func_020c665c(void);
void func_020c6678(void);
void func_020c6684(void);
void func_020c6690(s32 a0);
void func_020c669c(void);
void func_020c66a8(void);
struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0);
