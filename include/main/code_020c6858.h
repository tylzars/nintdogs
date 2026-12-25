#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct FileManager;
struct DogIconImages;
struct DogSaveData;
void BuildDogArcPath(char *path, s32 pathSize, s32 breed, s32 variant);
void *LoadDogAnm(NNSFndHeapHandle heap, s32 animId);
NNSG3dResFileHeader *LoadDogShadowModel(NNSFndHeapHandle heap);
void *LoadDogTanModel(NNSFndHeapHandle heap);
NNSG3dResFileHeader *LoadNsbmdFile(NNSFndHeapHandle heap, char *path);
void *LoadFirstFileEntry(NNSFndHeapHandle heap, char *path);
void LoadDogKeepArchive(void *heap);
void *FindDogKeepEntry(char *name);
struct FileManager *ReleaseDogKeepArchive(void);
NNSG3dResFileHeader *LoadDebugColAModel(NNSFndHeapHandle heap);
NNSG3dResFileHeader *LoadDebugColBModel(NNSFndHeapHandle heap);
s32 LoadOwnerIconImage(NNSFndHeapHandle heap, s32 iconNo, struct DogIconImages *image);
void LoadDogIconImage(NNSFndHeapHandle heap, s32 breed, s32 variant, struct DogIconImages *image);
struct DogSaveData *LoadNpcDog(s32 *heap, s32 index);
void LoadKennelDog(struct DogSaveData **dog, u8 (**info)[0x13c], s32 *heap, s32 index);

#include "main/code_020c665c.h"

struct ParticleEmitter;
struct CameraPathData;
struct DogLoader;
struct FieldTableEntry;

struct FieldTableEntry {
    /* 00 */ s32 mNameMessageId;
    /* 04 */ char *mModelName;
    /* 08 */ char *mVrModelName;
    /* 0c */ char *mColName;
    /* 10 */ char *mEndColName;
    /* 14 */ s32 mRadius;
    /* 18 */ s8 mScalesThrowBySwipe;
    /* 19 */ s8 mHasNsbma;
    /* 1a */ s16 mLightingMode;
};

struct FileManagerHolder {
    /* 00 */ struct FileManager *mFileManager;
};

extern struct FileManagerHolder gFileManager;
extern char *gSceneDirMountNames[];
extern char *gSceneDirArchiveNames[];

void BuildDogArcCode(u8 *code, s32 codeSize, s32 breed, s32 variant);
void *LoadFieldNsbma(NNSFndHeapHandle heap, s32 field);
void *LoadFieldNsbca(NNSFndHeapHandle heap, s32 field);
NNSG3dResFileHeader *LoadFieldVrModel(NNSFndHeapHandle heap, s32 field);
void *LoadFieldModel(NNSFndHeapHandle heap, s32 field);
u8 *GetSystemIni(void);
void *InitFileManager(void *heap);
struct FileManager *ReleaseSceneDirArchive(void);
void *FindSceneDirFile(char *name);
void LoadSceneDirArchive(void *heap, s32 dirIndex);
