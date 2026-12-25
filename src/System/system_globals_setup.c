#include "System/system_globals_setup.h"
#include "Graphics/model_resource_slots.h"
#include "System/game_heap_helpers.h"
#include "narrow_string_functions.h"
#include "nvram_mac_address_check.h"
#include "owner_info_getter.h"
#include "Graphics/model_object_setup.h"

#define PRINT_FLAG_ITM 1
#define PRINT_FLAG_EBI 2
#define PRINT_FLAG_OGA 4
#define PRINT_FLAG_AJI 8
#define PRINT_FLAG_NAK 0x10
#define PRINT_FLAG_KAN 0x20
#define PRINT_FLAG_GKY 0x40

struct SystemFlags gSystemFlags;
struct ProfileId gLastProfileId;

void InitView3dParams(struct View3dParams *params) {
    params->mLightCount = 1;
    params->mUnk_02 = 0;
    params->mCameraCallback = (struct ObjectNode * (*) ()) CreateCamera;
    params->mLightCallback = (struct ObjectNode * (*) ()) CreateLight;
}

struct View3d *CreateView3d(NNSFndHeapHandle heap, struct View3dParams *params) {
    struct View3d *view;
    u32 i;

    view = HeapAlloc(heap, sizeof(*view));
    InitView3d(view);
    AddView3dCamera(view, params->mCameraCallback(heap));
    for (i = 0; i < params->mLightCount; i++) {
        AddView3dLight(view, params->mLightCallback(heap, i));
    }
    AddView3dNode(view, CreateGroupNode(heap));
    return view;
}

void InitSystemGlobals(void) {
    volatile u16 fill;
    OwnerInfo ownerInfo;

    fill = 0;
    gSystemFlags.mPrintFlags = 0;
    gSystemFlags.mPictoChatScanOn = FALSE;
    gSystemFlags.mUnk_04 = 1;
    MIi_CpuClear16(fill, &gLastProfileId, 8);
    OS_GetOwnerInfo(&ownerInfo);
    gSystemFlags.mUnk_04 = 1;
}

static inline void SetPrintFlag(u8 *value, s32 flag) {
    if (*value == '1') {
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
            if (inToken) {
                *line = 0;
            }
            inToken = FALSE;
        } else if (!inToken) {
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
    while (more) {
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

void SetLastProfileId(struct ProfileId *profileId) {
    gLastProfileId = *profileId;
}

static inline s32 GetIdFirstWord(const struct ProfileId *profileId) {
    return profileId->mFirstWord;
}

// A stored ID of all zeros matches nothing.
BOOL IsLastProfileId(struct ProfileId *profileId) {
    BOOL match;
    s32 storedWord;
    BOOL isSet;

    match = FALSE;
    storedWord = GetIdFirstWord(&gLastProfileId);
    isSet = TRUE;
    if (gLastProfileId.mFirstWord == 0 && gLastProfileId.mSecondWord == 0) {
        isSet = FALSE;
    }
    if (isSet && storedWord == profileId->mFirstWord && gLastProfileId.mSecondWord == profileId->mSecondWord) {
        match = TRUE;
    }
    return match;
}

void ReadModelHeapFreeSize(void) {
    struct ModelLoader *loader;

    loader = gModelLoader;
    if (!loader) {
        return;
    }
    GetHeapFreeSize(loader->mHeap);
}
