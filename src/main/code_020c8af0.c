#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02061db0.h"
#include "code_020643cc.h"
#include "code_02068bb4.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_020742bc.h"
#include "code_020742fc.h"
#include "code_020743d8.h"
#include "code_020745a8.h"
#include "code_02075030.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_0207e124.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "frame_heap_create_allocate_and_free.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "reset_interrupts_halt_5.h"
#include "sound_archive_open_and_lookup.h"
#include "texture_vram_key_and_range_save.h"

#define PRINT_FLAG_ITM 1
#define PRINT_FLAG_EBI 2
#define PRINT_FLAG_OGA 4
#define PRINT_FLAG_AJI 8
#define PRINT_FLAG_NAK 0x10
#define PRINT_FLAG_KAN 0x20
#define PRINT_FLAG_GKY 0x40
struct Unk02159e0c *gModelLoader;
struct SystemFlags gSystemFlags;
struct Unk020c8d14 gLastProfileId;

void InitView3dParams(struct View3dParams *params) {
    params->mLightCount = 1;
    params->mUnk_02 = 0;
    params->mCameraCallback = (struct ObjectNode * (*) ()) CreateCamera;
    params->mLightCallback = (struct ObjectNode * (*) ()) CreateLight;
}

void *CreateView3d(NNSFndHeapHandle heap, struct View3dParams *params) {
    struct View3d *view;
    u32 i;

    view = HeapAlloc(heap, 0x48);
    InitView3d(view);
    AddView3dCamera(view, params->mCameraCallback(heap));
    for (i = 0; i < params->mLightCount; i++) {
        AddView3dLight(view, params->mLightCallback(heap, i));
    }
    AddView3dNode(view, CreateGroupNode(heap));
    return view;
}

void InitSystemGlobals(void) {
    volatile u16 b0;
    OwnerInfo ownerInfo;

    b0 = 0;
    gSystemFlags.mPrintFlags = 0;
    gSystemFlags.mUnk_02 = 0;
    gSystemFlags.mUnk_04 = 1;
    MIi_CpuClear16(b0, &gLastProfileId, 8);
    OS_GetOwnerInfo(&ownerInfo);
    gSystemFlags.mUnk_04 = 1;
}

static inline void SetPrintFlag(u8 *value, s32 flag) {
    if (*value == 0x31) {
        gSystemFlags.mPrintFlags |= flag;
    }
}

// Splits a system.ini line at tabs; a Print key with a value starting '1' sets its bit.
void ReadSystemIniLine(u8 *line) {
    s32 tokenCount;
    BOOL inToken;
    s32 symbol;
    u8 *tokens[2];

    tokenCount = 0;
    inToken = FALSE;
    while (*line != 0) {
        symbol = *(u8 *) line;
        if (symbol == '\t' || symbol == 0x2020) {
            if (inToken != 0) {
                *line = 0;
            }
            inToken = FALSE;
        } else if (inToken == 0) {
            inToken = TRUE;
            tokens[tokenCount] = line;
            tokenCount++;
        }
        line++;
    }
    if (tokenCount <= 0) {
        return;
    }
    if (strcmp((const char *) tokens[0], "ITMPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_ITM);
        return;
    }
    if (strcmp((const char *) tokens[0], "EBIPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_EBI);
        return;
    }
    if (strcmp((const char *) tokens[0], "OGAPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_OGA);
        return;
    }
    if (strcmp((const char *) tokens[0], "AJIPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_AJI);
        return;
    }
    if (strcmp((const char *) tokens[0], "NAKPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_NAK);
        return;
    }
    if (strcmp((const char *) tokens[0], "KANPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_KAN);
        return;
    }
    if (strcmp((const char *) tokens[0], "GKYPrint") == 0) {
        SetPrintFlag(tokens[1], PRINT_FLAG_GKY);
    }
}

// Reads system.ini line by line up to the closing brace, skipping comments.
void ReadSystemIni(u8 *text) {
    u8 *cursor;
    BOOL more;
    s32 i;
    s32 symbol;
    u8 line[128];

    cursor = text;
    more = TRUE;
    while (more != 0) {
        line[127] = 0;
        for (i = 0; i < 0x7f; i++) {
            symbol = *cursor;
            if (symbol != '\r') {
                line[i] = symbol;
                cursor++;
            } else {
                line[i] = 0;
                cursor++;
                if (*cursor == '\n') {
                    cursor++;
                }
                break;
            }
        }
        switch (line[0]) {
            case 0:
            case '#':
            case '{':
                break;
            case '}':
                more = FALSE;
                break;
            default:
                ReadSystemIniLine(line);
                break;
        }
    }
}

void ReadSystemIniWrapper(void *text) {
    ReadSystemIni(text);
}

BOOL IsMacAddressSet(void) {
    return IsNvramMacAddressSet();
}

void SetLastProfileId(struct Unk020c8d14 *profileId) {
    gLastProfileId = *profileId;
}

static inline s32 GetIdFirstWord(const struct Unk020c8d14 *profileId) {
    return profileId->mUnk_00;
}

// A stored ID of all zeros matches nothing.
BOOL IsLastProfileId(struct Unk020c8d14 *profileId) {
    BOOL match;
    s32 storedWord;
    BOOL isSet;

    match = FALSE;
    storedWord = GetIdFirstWord(&gLastProfileId);
    isSet = TRUE;
    if (gLastProfileId.mUnk_00 == 0 && gLastProfileId.mUnk_04 == 0) {
        isSet = FALSE;
    }
    if (isSet != 0 && storedWord == profileId->mUnk_00 && gLastProfileId.mUnk_04 == profileId->mUnk_04) {
        match = TRUE;
    }
    return match;
}

void ReadModelHeapFreeSize(void) {
    struct Unk02159e0c *loader;

    loader = gModelLoader;
    if (!loader) {
        return;
    }
    GetHeapFreeSize(loader->mUnk_28);
}

static inline void InitArchiveSlot(struct Unk020c8b58 *slot) {
    InitFile(&slot->mUnk_00);
    slot->mUnk_44 = NULL;
    slot->mUnk_48 = NULL;
}

static inline void InitModelSlot(struct Unk020c8b58B *slot) {
    slot->mUnk_00 = 0;
    slot->mUnk_02 = 0;
    slot->mUnk_04 = NULL;
    slot->mUnk_08 = NULL;
    slot->mUnk_0c = NULL;
}

static inline void InitObjectSlot(struct Unk020c8b58C *slot) {
    slot->mUnk_00 = 0xffff;
    slot->mUnk_02 = 0;
    slot->mUnk_04 = 0;
    slot->mUnk_08 = NULL;
}

static inline void InitArchiveSlots(struct Unk02159e0c *loader) {
    s32 i;
    struct Unk020c8b58 *slot;

    slot = loader->mUnk_38;
    for (i = 0; i < 4; i++) {
        InitArchiveSlot(slot);
        slot++;
    }
}
static inline void InitModelSlots(struct Unk02159e0c *loader) {
    s32 i;

    for (i = 0; i < 4; i++) {
        InitModelSlot(&loader->mUnk_168[i]);
    }
}
static inline void InitObjectSlots(struct Unk02159e0c *loader) {
    s16 i;

    for (i = 0; i < 0x10; i++) {
        InitObjectSlot(&loader->mUnk_1a8[i]);
    }
}
static inline void InitModelSlotsWrapper(struct Unk02159e0c *loader) {
    InitModelSlots(loader);
}

static inline void InitArchiveSlotsWrapper(struct Unk02159e0c *loader) {
    InitArchiveSlots(loader);
}

struct Unk02159e0c *CreateModelLoader(void *heap) {
    struct Unk02159e0c *loader;

    loader = HeapAlloc(heap, 0x278);
    loader->mUnk_00 = 0;
    loader->mUnk_02 = 0;
    InitGroupNode(&loader->mUnk_04);
    loader->mUnk_28 = CreateFrmHeapFromFront(heap, 0xc800);
    NNS_FndRecordStateForFrmHeap(loader->mUnk_28, 0x49464348);
    loader->mUnk_2c = NULL;
    loader->mUnk_32 = 0;
    loader->mUnk_34 = 0;
    loader->mUnk_36 = 0;
    InitArchiveSlotsWrapper(loader);
    InitModelSlotsWrapper(loader);
    InitObjectSlots(loader);
    loader->mUnk_268 = 0;
    loader->mUnk_270 = 0;
    loader->mUnk_26c = 0;
    loader->mUnk_274 = 0;
    SetDebugMonitorCallback(7, ReadModelHeapFreeSize);
    gModelLoader = loader;
    return loader;
}

void ReleaseModelLoader(struct Unk02159e0c *loader) {
    s16 i;
    struct Unk020c8b58 *slot;
    FSArchive *empty;
    FSArchive *archive;

    i = 0;
    if (loader->mUnk_32 <= 0) {
        return;
    }
    slot = loader->mUnk_38;
    empty = NULL;
    do {
        archive = slot->mUnk_48;
        if (archive != NULL) {
            ArchiveUnload(archive);
            slot->mUnk_48 = empty;
        }
        i++;
        slot++;
    } while (i < loader->mUnk_32);
}
