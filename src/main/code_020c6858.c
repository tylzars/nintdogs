#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "rom_archive_init_and_callbacks.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_02130fb0.h"
#include "main/data_02130384.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cfe78.h"
#include "screen_data_unpack.h"
#include "main/data_021294e4.h"
#include "main/data_02131330.h"
#include "main/data_0212c9dc.h"

struct Unk02158ac8 gFileManager;
char gOwnerIconCodeOF[] = "O_F";
char gContactNarcName[] = "contact.narc";
char gObjtestNarcName[] = "objtest.narc";
char gOwnerIconCodeOG[] = "O_G";
char gOwnerIconCodeOA[] = "O_A";
char gAgilityNarcName[] = "agility.narc";
char gOwnerIconCodeMC[] = "M_C";
char gOwnerIconCodeWC[] = "W_C";
char gOwnerIconCodeOH[] = "O_H";
char gSceneDirMountName2[] = "HO2";
char gSceneDirMountName8[] = "HO8";
char gOwnerIconCodeOD[] = "O_D";
char gOwnerIconCodeMD[] = "M_D";
char gOwnerIconCodeWA[] = "W_A";
char gSceneDirMountName0[] = "HO0";
char gOwnerIconCodeOE[] = "O_E";
char gEyecatchNarcName[] = "eyecatch.narc";
char gCompeNarcName[] = "compe.narc";
char gGametitleNarcName[] = "gametitle.narc";
char gOwnerIconCodeWD[] = "W_D";
char gOgtestNarcName[] = "ogtest.narc";
char gOwnerIconCodeMA[] = "M_A";
char gOwnerIconCodeOB[] = "O_B";
char gOwnerIconCodeOC[] = "O_C";
char gSceneDirMountName1[] = "HO1";
char gSceneDirMountName6[] = "HO6";
char gSceneDirMountName4[] = "HO4";
char gOwnerIconCodeWB[] = "W_B";
char gNinviewNarcName[] = "ninview.narc";
char gSceneDirMountName3[] = "HO3";
char gDogshowNarcName[] = "dogshow.narc";
char gSceneDirMountName7[] = "HO7";
char gSceneDirMountName5[] = "HO5";
char *gSceneDirMountNames[9] = {gSceneDirMountName0, gSceneDirMountName1, gSceneDirMountName2,
                                gSceneDirMountName3, gSceneDirMountName4, gSceneDirMountName5,
                                gSceneDirMountName6, gSceneDirMountName7, gSceneDirMountName8};
char gOwnerIconCodeMB[] = "M_B";
char *gOwnerIconCodes[16] = {
    gOwnerIconCodeOA, gOwnerIconCodeMA, gOwnerIconCodeMB, gOwnerIconCodeMC, gOwnerIconCodeMD, gOwnerIconCodeWA,
    gOwnerIconCodeWB, gOwnerIconCodeWC, gOwnerIconCodeWD, gOwnerIconCodeOB, gOwnerIconCodeOC, gOwnerIconCodeOD,
    gOwnerIconCodeOE, gOwnerIconCodeOF, gOwnerIconCodeOG, gOwnerIconCodeOH,
};
char *gSceneDirArchiveNames[9] = {gNinviewNarcName, gGametitleNarcName, gContactNarcName,
                                  gCompeNarcName,   gOgtestNarcName,    gEyecatchNarcName,
                                  gObjtestNarcName, gAgilityNarcName,   gDogshowNarcName};

// Reads one of the /Scene/ archives into the heap and mounts it.
void LoadSceneDirArchive(void *heap, s32 dirIndex) {
    NNSiFndArchiveHeader *header;
    s32 arcName;
    enum { K0 } prefix;
    s32 size;
    char *mountName;
    FSArchive *archive;
    u8 *block;
    char path[64];
    FSFile file;

    gFileManager.mUnk_00->mUnk_08 = dirIndex;
    arcName = (s32) gSceneDirArchiveNames[dirIndex];
    prefix = K0;
    if (prefix != 0) {
        snprintf(path, 0x40, "/Scene/%s_%s", prefix, arcName);
    } else {
        snprintf(path, 0x40, "/Scene/%s", arcName);
    }
    mountName = gSceneDirMountNames[dirIndex];
    archive = 0;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        size = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
        block = func_02003850(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != 0) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == func_02087e70(&file, header, size) && ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file);
    }
    gFileManager.mUnk_00->mUnk_0c = archive;
}

void *FindSceneDirFile(char *name) {
    char path[64];

    snprintf(path, 0x40, "%s:%s", gSceneDirMountNames[gFileManager.mUnk_00->mUnk_08], name);
    return ArchiveFileGetAddress(path);
}

struct Unk02140fe8 *ReleaseSceneDirArchive(void) {
    FSArchive *archive;
    struct Unk02140fe8 *manager;

    archive = gFileManager.mUnk_00->mUnk_0c;
    if (archive != NULL) {
        ArchiveUnload(archive);
    }
    gFileManager.mUnk_00->mUnk_08 = 0xffff;
    manager = gFileManager.mUnk_00;
    manager->mUnk_0c = NULL;
    return manager;
}

void *InitFileManager(void *heap) {
    FSFile iniFile;
    struct Unk02140fe8 *manager;
    u32 tableSize;
    struct Unk02140fe8 *iniText;
    char *timeText;
    u8 *end;
    enum { K0 } iniPath;
    u32 iniSize;
    FSFile timeFile;
    void *table;
    u32 timeSize;

    manager = func_020038a8(heap, 0x1c);
    if (!manager) {
        return manager;
    }
    tableSize = FS_TryLoadTable(0, 0);
    table = func_020038a8(heap, tableSize);
    manager->mUnk_00 = tableSize;
    manager->mUnk_04 = table;
    manager->mUnk_08 = 0xffff;
    manager->mUnk_0a = 0;
    manager->mUnk_0c = NULL;
    manager->mUnk_10 = NULL;
    manager->mUnk_14 = NULL;
    manager->mUnk_18 = NULL;
    FS_TryLoadTable((u32) manager->mUnk_04, manager->mUnk_00);
    iniPath = (s32) "/System/system.ini";
    InitFile(&iniFile);
    FS_OpenFile(&iniFile, (char *) iniPath);
    iniSize = (iniFile.mProp.w.mUnk_08 - iniFile.mProp.w.mUnk_04);
    iniText = func_020038a8(heap, iniSize);
    func_02087e70(&iniFile, iniText, iniSize);
    manager->mUnk_14 = iniText;
    FS_CloseFile(&iniFile);
    InitFile(&timeFile);
    if (FS_OpenFile(&timeFile, "/System/buildtime.txt") != 0) {
        timeSize = (timeFile.mProp.w.mUnk_08 - timeFile.mProp.w.mUnk_04);
        timeText = func_020038a8(heap, timeSize);
        func_02087e70(&timeFile, timeText, timeSize);
        FS_CloseFile(&timeFile);
        manager->mUnk_18 = timeText;
        end = (u8 *) timeText;
        while (*end != 0xd && *end != 0) {
            end++;
        }
        *end = 0;
    } else {
        manager->mUnk_18 = "nazo version";
    }
    gFileManager.mUnk_00 = manager;
    return &gFileManager;
}

struct Unk02140fe8 *GetSystemIni(void) {
    return gFileManager.mUnk_00->mUnk_14;
}

void *LoadFieldModel(struct Unk0207d42cB **heap, s32 field) {
    void *model;
    char *name;
    enum { K0 } prefix;
    u32 size;
    char path[64];
    FSFile file;
    const struct Unk02130fb0 *info;

    model = NULL;
    InitFile(&file);
    info = &data_02130fb0[field];
    name = info->mUnk_04;
    if (name != NULL) {
        prefix = K0;
        if (prefix != 0) {
            snprintf(path, 0x40, "/Field/%s_%s.nsbmd", prefix, name);
        } else {
            snprintf(path, 0x40, "/Field/%s.nsbmd", name);
        }
        if (FS_OpenFile(&file, path) != 0) {
            size = (file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
            model = func_020038a8(heap, size);
            func_02087e70(&file, model, size);
            FS_CloseFile(&file);
        }
    }
    return model;
}

NNSG3dResFileHeader *LoadFieldVrModel(struct Unk0207d42cB **heap, s32 field) {
    const struct Unk02130fb0 *info;
    char path[64];
    u32 size;
    struct Unk020c7020Z file;
    void *model;

    model = NULL;
    InitFile(&file.mUnk_00);
    info = &data_02130fb0[field];
    if (info->mUnk_08 != NULL) {
        snprintf(path, 0x40, "/Field/%s.nsbmd", info->mUnk_08);
        if (FS_OpenFile(&file.mUnk_00, path) != 0) {
            size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
            model = func_020038a8(heap, size);
            func_02087e70(&file.mUnk_00, model, size);
            FS_CloseFile(&file.mUnk_00);
        }
    }
    return model;
}

void *LoadFieldNsbca(struct Unk0207d42cB **heap, s32 field) {
    void *anim;
    void *path;
    u32 size;
    NNSG3dResFileHeader *resource;
    struct Unk020c7020Z file;

    anim = NULL;
    path = NULL;
    switch (field) {
        case 0x1b:
            path = "/Field/Kennel_1.nsbca";
            break;
        case 0x1f:
            path = "/Field/Fld_Room9.nsbca";
            break;
    }
    if (path) {
        anim = NULL;
        InitFile(&file.mUnk_00);
        if (FS_OpenFile(&file.mUnk_00, path) != 0) {
            size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
            resource = func_020038a8(heap, size);
            func_02087e70(&file.mUnk_00, resource, size);
            FS_CloseFile(&file.mUnk_00);
            anim = GetFileEntryByIndex(resource, 0);
        }
    }
    return anim;
}

void *LoadFieldNsbma(struct Unk0207d42cB **heap, s32 field) {
    const struct Unk02130fb0 *info;
    void *anim;
    u32 size;
    NNSG3dResFileHeader *resource;
    char path[64];
    FSFile file;

    info = &data_02130fb0[field];
    anim = NULL;
    if (info->mUnk_19 != 0) {
        snprintf(path, 0x40, "/Field/%s.nsbma", info->mUnk_04);
        InitFile(&file);
        if (FS_OpenFile(&file, path) != 0) {
            size = (file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
            resource = func_020038a8(heap, size);
            func_02087e70(&file, resource, size);
            FS_CloseFile(&file);
            anim = GetFileEntryByIndex(resource, 0);
        }
    }
    return anim;
}

// The fifth letter of a breed code picks the variant.
void BuildDogArcCode(u8 *code, s32 codeSize, s32 breed, s32 variant) {
    snprintf(code, codeSize, "%s", data_02130384[breed].mArcCode);
    code[4] += variant;
}

void BuildDogArcPath(char *path, s32 pathSize, s32 breed, s32 variant) {
    u8 code[16];

    snprintf(code, 0x10, "%s", data_02130384[breed].mArcCode);
    code[4] += variant;
    snprintf(path, pathSize, "/DogArc/%s.narc", code);
}

void *LoadDogAnm(struct Unk0207d42cB **heap, s32 animId) {
    void *anim;
    u32 size;
    NNSG3dResFileHeader *resource;
    char path[128];
    FSFile file;

    snprintf(path, 0x80, "/Dog/Anm/Load/%s.nsbca", data_0212c9dc[animId].mUnk_00);
    anim = NULL;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        size = (file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
        resource = func_020038a8(heap, size);
        func_02087e70(&file, resource, size);
        FS_CloseFile(&file);
        anim = GetFileEntryByIndex(resource, 0);
    }
    return anim;
}

NNSG3dResFileHeader *LoadDogShadowModel(struct Unk0207d42cB **heap) {
    void *model;
    u32 size;
    struct Unk020c7020Z file;
    enum { K0 } path;

    path = (s32) "/Shadow/Dg_shadow.nsbmd";
    model = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, (char *) path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        model = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, model, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return model;
}

void *LoadDogTanModel(struct Unk0207d42cB **heap) {
    void *model;
    u32 size;
    struct Unk020c7020Z file;
    enum { K0 } path;

    path = (s32) "/Dog/Model/Tan_model.nsbmd";
    model = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, (char *) path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        model = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, model, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return model;
}

NNSG3dResFileHeader *LoadNsbmdFile(struct Unk0207d42cB **heap, char *path) {
    void *model;
    u32 size;
    struct Unk020c7020Z file;

    model = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        model = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, model, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return model;
}

void *LoadFirstFileEntry(struct Unk0207d42cB **heap, char *path) {
    void *entry;
    u32 size;
    NNSG3dResFileHeader *resource;
    struct Unk020c7020Z file;

    entry = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        resource = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, resource, size);
        FS_CloseFile(&file.mUnk_00);
        entry = GetFileEntryByIndex(resource, 0);
    }
    return entry;
}

void LoadDogKeepArchive(void *heap) {
    NNSiFndArchiveHeader *header;
    enum { K1 } mountName;
    enum { K0 } path;
    FSArchive *archive;
    s32 size;
    u8 *block;
    FSFile file;

    path = (s32) "/Dog/Anm/Keep.narc";
    mountName = (s32) "DKP";
    archive = 0;
    InitFile(&file);
    if (FS_OpenFile(&file, (char *) path) != 0) {
        size = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
        block = func_02003850(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != 0) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == func_02087e70(&file, header, size) &&
                ArchiveLoadFromMemory(block, (char *) mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file);
    }
    gFileManager.mUnk_00->mUnk_10 = archive;
}

void *FindDogKeepEntry(char *name) {
    char path[68];

    snprintf(path, 0x40, "DKP:%s", name);
    return GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
}

struct Unk02140fe8 *ReleaseDogKeepArchive(void) {
    struct Unk02140fe8 *manager;

    ArchiveUnload(gFileManager.mUnk_00->mUnk_10);
    manager = gFileManager.mUnk_00;
    manager->mUnk_10 = NULL;
    return manager;
}

NNSG3dResFileHeader *LoadDebugColAModel(struct Unk0207d42cB **heap) {
    void *model;
    u32 size;
    struct Unk020c7020Z file;
    enum { K0 } path;

    path = (s32) "/Debug/col_a.nsbmd";
    model = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, (char *) path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        model = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, model, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return model;
}

NNSG3dResFileHeader *LoadDebugColBModel(struct Unk0207d42cB **heap) {
    void *model;
    u32 size;
    struct Unk020c7020Z file;
    enum { K0 } path;

    path = (s32) "/Debug/col_b.nsbmd";
    model = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, (char *) path) != 0) {
        size = (file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04);
        model = func_020038a8(heap, size);
        func_02087e70(&file.mUnk_00, model, size);
        FS_CloseFile(&file.mUnk_00);
    }
    return model;
}

s32 LoadOwnerIconImage(NNSFndHeapHandle heap, s32 iconNo, struct DogIconImages *image) {
    NNSiFndArchiveHeader *header;
    void *mountName;
    char *code;
    u8 *block;
    FSArchive *archive;
    s32 size;
    char path[64];
    FSFile file;

    code = gOwnerIconCodes[iconNo];
    mountName = "FCE";
    snprintf(path, 0x40, "/OwnerIcon/%s.narc", code);
    archive = NULL;
    image->mCellLayout = NULL;
    image->mNceData = NULL;
    image->mPalette = NULL;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        size = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
        block = func_02003850(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != NULL) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == func_02087e70(&file, header, size) && ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file);
    }
    snprintf(path, 0x40, "%s:%s.bncl", mountName, code);
    image->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:fs_%s.nce.bncd", mountName, code);
    image->mNceData = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:fs_%s.NCLR", mountName, code);
    image->mPalette = func_02006b68(ArchiveFileGetAddress(path));
    return ArchiveUnload(archive);
}

void LoadDogIconImage(NNSFndHeapHandle heap, s32 breed, s32 variant, struct DogIconImages *image) {
    void *mountName;
    NNSiFndArchiveHeader *header;
    s32 size;
    FSArchive *archive;
    u8 *block;
    u8 code[6];
    char path[64];
    struct Unk020c7020Z file;

    mountName = "NDI";
    snprintf(code, 6, "%s", data_02130384[breed].mArcCode);
    code[4] += variant;
    snprintf(path, 0x40, "/DogIconArc/%s.narc", code);
    archive = NULL;
    image->mCellLayout = NULL;
    image->mNceData = NULL;
    image->mPalette = NULL;
    InitFile(&file.mUnk_00);
    if (FS_OpenFile(&file.mUnk_00, path) != 0) {
        size = file.mUnk_00.mProp.w.mUnk_08 - file.mUnk_00.mProp.w.mUnk_04;
        block = func_02003850(heap, ((size + 0xf) & ~0xf) + 0x60, 0x10);
        if (block != NULL) {
            header = (NNSiFndArchiveHeader *) (block + 0x60);
            if (size == func_02087e70(&file.mUnk_00, header, size) &&
                ArchiveLoadFromMemory(block, mountName, header) != 0) {
                archive = (FSArchive *) block;
            }
        }
        FS_CloseFile(&file.mUnk_00);
    }
    snprintf(path, 0x40, "%s:%s.bncl", mountName, code);
    image->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.nce.bncd", mountName, code);
    image->mNceData = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:%s.NCLR", mountName, code);
    image->mPalette = func_02006b68(ArchiveFileGetAddress(path));
    ArchiveUnload(archive);
}

struct Unk020cf098 *LoadNpcDog(s32 *heap, s32 index) {
    const struct NpcDogEntry *entry;
    struct Unk020cf098 *dog;
    u32 size;
    char path[64];
    FSFile file;

    entry = &gNpcDogs[(s16) index];
    snprintf(path, 0x40, "/NPC/npcdog_%d_%d.dog", entry->mBreed, entry->mVariant);
    dog = NULL;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        size = (file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
        dog = func_020038a8(heap, size);
        func_02087e70(&file, dog, size);
        FS_CloseFile(&file);
    }
    func_020d0174(dog, func_020cbbe8(data_02159e30->mUnk_38, entry->mNameMessageId, NULL));
    dog->mUnk_66 = entry->mUnk_04;
    func_020d01e0(dog);
    return dog;
}

void LoadKennelDog(struct Unk020cf098 **dog, u8 (**info)[0x13c], s32 *heap, s32 index) {
    struct Unk020cf098 *dogData;
    char path[64];
    FSFile file;
    u8(*infoData)[0x13c];
    u32 infoSize;
    FSFile infoFile;
    u32 size;
    const struct KennelDogEntry *entry;

    entry = &gKennelDogs[(s16) index];
    snprintf(path, 0x40, "/NPC/kenneldog_%d_2.dog", index);
    dogData = NULL;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        size = (file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
        dogData = func_020038a8(heap, size);
        func_02087e70(&file, dogData, size);
        FS_CloseFile(&file);
    }
    func_020d0174(dogData, func_020cbbe8(data_02159e30->mUnk_38, entry->mNameMessageId, NULL));
    dogData->mUnk_66 = entry->mUnk_04;
    func_020d01e0(dogData);
    *dog = dogData;
    snprintf(path, 0x40, "/NPC/kenneldog_%d.sci", index);
    infoData = NULL;
    InitFile(&infoFile);
    if (FS_OpenFile(&infoFile, path) != 0) {
        infoSize = (infoFile.mProp.w.mUnk_08 - infoFile.mProp.w.mUnk_04);
        infoData = func_020038a8(heap, infoSize);
        func_02087e70(&infoFile, infoData, infoSize);
        FS_CloseFile(&infoFile);
    }
    *info = infoData;
}
