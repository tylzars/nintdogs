#pragma once

#include "sound_archive_setup.h"
#include "model_set_and_texture_getters.h"
#include "palette_data_unpack.h"
#include "screen_data_unpack.h"
#include "layout_entry_getters.h"

struct DogSaveData;

#define DOG_ANM_FILE_WAIT_A 0
#define DOG_ANM_FILE_WALK_A 4
#define DOG_ANM_FILE_SIT_A 0x7b
#define DOG_ANM_FILE_EAT_A 0x1e2

#define SCENE_ARCHIVE_NINVIEW 0
#define SCENE_ARCHIVE_GAMETITLE 1
#define SCENE_ARCHIVE_CONTACT 2
#define SCENE_ARCHIVE_COMPE 3
#define SCENE_ARCHIVE_EYECATCH 5
#define SCENE_ARCHIVE_OBJTEST 6
#define SCENE_ARCHIVE_AGILITY 7
#define SCENE_ARCHIVE_DOGSHOW 8

struct FileManagerHolder {
    /* 00 */ struct FileManager *mFileManager;
};

struct PaddedFile {
    /* 00 */ FSFile mFile;
    /* 44 */ u8 pad_44[0x4];
};

struct DogIconImages {
    /* 0 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 4 */ NceData *mNceData;
    /* 8 */ NNSG2dPaletteData *mPalette;
};

struct FileManager {
    /* 00 */ u32 mFileTableSize;
    /* 04 */ void *mFileTable;
    /* 08 */ u16 mSceneDirIndex;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ FSArchive *mSceneDirArchive;
    /* 10 */ FSArchive *mDogKeepArchive;
    /* 14 */ u8 *mSystemIni;
    /* 18 */ char *mBuildTime;
};

extern struct FileManagerHolder gFileManager;
extern char *gSceneDirMountNames[];
extern char *gSceneDirArchiveNames[];
extern char *gOwnerIconCodes[];

void LoadSceneDirArchive(void *heap, s32 dirIndex);
void *FindSceneDirFile(char *name);
struct FileManager *ReleaseSceneDirArchive(void);
void *InitFileManager(void *heap);
u8 *GetSystemIni(void);
void *LoadFieldModel(NNSFndHeapHandle heap, s32 field);
NNSG3dResFileHeader *LoadFieldVrModel(NNSFndHeapHandle heap, s32 field);
void *LoadFieldNsbca(NNSFndHeapHandle heap, s32 field);
void *LoadFieldNsbma(NNSFndHeapHandle heap, s32 field);
void BuildDogArcCode(u8 *code, s32 codeSize, s32 breed, s32 variant);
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
BOOL LoadOwnerIconImage(NNSFndHeapHandle heap, s32 iconNo, struct DogIconImages *image);
void LoadDogIconImage(NNSFndHeapHandle heap, s32 breed, s32 variant, struct DogIconImages *image);
struct DogSaveData *LoadNpcDog(s32 *heap, s32 index);
void LoadKennelDog(struct DogSaveData **dog, u8 (**info)[0x13c], s32 *heap, s32 index);
