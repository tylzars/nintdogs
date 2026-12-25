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

struct Unk0207d42cB;
struct Unk02140fe8;
struct DogIconImages;
struct Unk020cf098;
void BuildDogArcPath(char *path, s32 pathSize, s32 breed, s32 variant);
void *LoadDogAnm(struct Unk0207d42cB **heap, s32 animId);
NNSG3dResFileHeader *LoadDogShadowModel(struct Unk0207d42cB **heap);
void *LoadDogTanModel(struct Unk0207d42cB **heap);
NNSG3dResFileHeader *LoadNsbmdFile(struct Unk0207d42cB **heap, char *path);
void *LoadFirstFileEntry(struct Unk0207d42cB **heap, char *path);
void LoadDogKeepArchive(void *heap);
void *FindDogKeepEntry(char *name);
struct Unk02140fe8 *ReleaseDogKeepArchive(void);
NNSG3dResFileHeader *LoadDebugColAModel(struct Unk0207d42cB **heap);
NNSG3dResFileHeader *LoadDebugColBModel(struct Unk0207d42cB **heap);
s32 LoadOwnerIconImage(NNSFndHeapHandle heap, s32 iconNo, struct DogIconImages *image);
void LoadDogIconImage(NNSFndHeapHandle heap, s32 breed, s32 variant, struct DogIconImages *image);
struct Unk020cf098 *LoadNpcDog(s32 *heap, s32 index);
void LoadKennelDog(struct Unk020cf098 **dog, u8 (**info)[0x13c], s32 *heap, s32 index);

#include "main/code_020c665c.h"

struct Unk02081174;
struct Unk020bad7c;
struct Unk020c7c48W;
struct Unk020ff1b4Y;
struct Unk02130fb0;

struct Unk02130fb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
    /* 10 */ char *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s8 mUnk_18;
    /* 19 */ s8 mUnk_19;
    /* 1a */ s16 mUnk_1a;
};

struct Unk02158ac8 {
    /* 00 */ struct Unk02140fe8 *mUnk_00;
};

extern struct Unk02158ac8 gFileManager;
extern char *gSceneDirMountNames[];
extern char *gSceneDirArchiveNames[];

void BuildDogArcCode(u8 *code, s32 codeSize, s32 breed, s32 variant);
void *LoadFieldNsbma(struct Unk0207d42cB **heap, s32 field);
void *LoadFieldNsbca(struct Unk0207d42cB **heap, s32 field);
NNSG3dResFileHeader *LoadFieldVrModel(struct Unk0207d42cB **heap, s32 field);
void *LoadFieldModel(struct Unk0207d42cB **heap, s32 field);
struct Unk02140fe8 *GetSystemIni(void);
void *InitFileManager(void *heap);
struct Unk02140fe8 *ReleaseSceneDirArchive(void);
void *FindSceneDirFile(char *name);
void LoadSceneDirArchive(void *heap, s32 dirIndex);
