#include "ov005/code_021627bc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020c27d0.h"
#include "code_0205ece8.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_0215f638.h"
#include "sound_archive_open_and_lookup.h"

void func_ov005_02163428(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21c;
    a0->mLookMode = 5;
    a0->mTailMode = 1;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021633f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mLookMode = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021633cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 7;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163398(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 9;
    a0->mLookMode = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163354(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x113;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mNextSignal = 1;
}

void func_ov005_0216330c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021632c4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216327c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mWinkKind = 3;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_0216323c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mLookMode = 9;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021631f8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 9;
    a0->mWinkKind = 4;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_021631b0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 9;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 3;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_0216316c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163124(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11a;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a0;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a8;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216307c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a9;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163048(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e4;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163004(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02162fc0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02162f74(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15c;
    a0->mLookMode = 5;
    a0->mTailMode = 1;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

struct Unkov005_02165fa4 *func_ov005_02162f64(void) {
    return gBath;
}

struct Unkov005_02165fa4 *func_ov005_02162d60(s32 *a0) {
    struct Unkov005_02165fa4 *v1;
    struct Unkov005_02165fa4 *v2;
    s16 v4;
    FSArchive *v7;
    struct Unk020c93d4 *v11;
    char b0[68];

    v1 = gBath;
    if (v1) {
        return v1;
    }
    v2 = HeapAlloc(a0, 0x90);
    gBath = v2;
    InitGroupNode(v2);
    SetNodeUpdateCallback(&gBath->mUnk_00.mNode, UpdateBath);
    gBath->mUnk_24 = -1;
    for (v4 = 0; v4 < 6; v4++) {
        gBath->mUnk_60[v4] = 0;
    }
    CreateBathEmitterData(a0);
    v7 = LoadArchiveToHeap(a0, "EBI", "/Item/bath_steam.narc");
    snprintf(b0, 0x40, "%s:bath_steam.nsbmd", "EBI");
    gBath->mUnk_7c = FindOrAddModelRes(a0, ArchiveFileGetAddress(b0));
    snprintf(b0, 0x40, "%s:bath_steam.nsbta", "EBI");
    gBath->mUnk_80 = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
    ArchiveUnload(v7);
    gBath->mUnk_84 = CreateModelObject(a0, 0x88, gBath->mUnk_7c);
    AddChildNode(&gBath->mUnk_00, &gBath->mUnk_84->mNode);
    SetAllMaterialPolyAttrMaskBits(gBath->mUnk_84->mModel->mUnk_04.mResMdl, 1, 0x1f0000);
    SetAllMaterialPolyAttrMaskBits(gBath->mUnk_84->mModel->mUnk_04.mResMdl, 1, 0x3f000000);
    CreateModelNsbtaAnims(gBath->mUnk_84, a0, 1);
    v11 = gBath->mUnk_84->mNsbtaAnims;
    SetMatAnim(v11, gBath->mUnk_80);
    v11->mUnk_00 = 0;
    v11->mUnk_08 = 0x1000;
    func_020066f0(0xb, (void (*)()) GetBathRootNode);
    return gBath;
}

void func_ov005_02162d4c(void) {
    gBath = 0;
}

void func_ov005_02162d34(void *a0) {
    AddView3dNode(a0, gBath);
}

void func_ov005_02162a24(s32 a0, s32 a1) {
    void *v1;
    s16 v2;
    s16 v3;
    s16 v4;

    gBath->mUnk_24 = a0;
    v1 = GetDogObject(a0);
    gBath->mUnk_28 = func_020c2b08(v1);
    DeleteBathEmitters();
    CreateBathEmitters(a0);
    gBath->mUnk_2c = GetDogStat(v1, 7);
    if (gBath->mUnk_2c > 0x2328) {
        gBath->mUnk_2c = 0x2328;
    }
    for (v2 = 0; v2 < 6; v2++) {
        gBath->mUnk_30[v2] = gBath->mUnk_2c * gBathPartPercents[v2] / 100;
    }
    v3 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        v3 += gBath->mUnk_30[v2];
    }
    gBath->mUnk_30[1] += (s16) (gBath->mUnk_2c - v3);
    if ((a1 == 0x3c && GetDogBrushType(v1) == 0) || (a1 == 0x3d && GetDogBrushType(v1) == 1)) {
        gBath->mUnk_2e = 0x251c;
    } else {
        gBath->mUnk_2e = 0x2134;
    }
    for (v2 = 0; v2 < 6; v2++) {
        gBath->mUnk_3c[v2] = gBath->mUnk_2e * gBathPartPercents[v2] / 100;
    }
    v4 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        v4 += gBath->mUnk_3c[v2];
    }
    gBath->mUnk_3c[1] += (s16) (gBath->mUnk_2e - v4);
    if (gBath->mUnk_2c > gBath->mUnk_2e) {
        for (v2 = 0; v2 < 6; v2++) {
            gBath->mUnk_3c[v2] = gBath->mUnk_30[v2];
        }
    }
    for (v2 = 0; v2 < 6; v2++) {
        gBath->mUnk_48[v2] = gBath->mUnk_30[v2] * 20 / 100;
        gBath->mUnk_30[v2] -= gBath->mUnk_48[v2];
        (&gBath->mUnk_48[6])[v2] = gBath->mUnk_3c[v2] * 20 / 100;
        gBath->mUnk_3c[v2] -= (&gBath->mUnk_48[6])[v2];
    }
    gBath->mUnk_88 = 0;
    gBath->mUnk_8c = 0;
}

s32 func_ov005_021629c0(s32 a0, s32 a1) {
    switch (a0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return a1 != 0 ? 3 : 4;
        case 4:
            return a1 != 0 ? 5 : 6;
        case 5:
            return 7;
    }
    return a0;
}

s32 func_ov005_0216297c(void) {
    s16 v1;
    struct Unkov005_02165fa4 *v2;

    v2 = gBath;
    for (v1 = 0; v1 < 6; v1++) {
        if (v2->mUnk_30[v1] < v2->mUnk_3c[v1]) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov005_0216294c(void) {
    struct Unkov005_02165fa4 *v1;

    v1 = gBath;
    if (v1->mUnk_8c == 0 && v1->mUnk_88 != 0) {
        return 1;
    }
    return 0;
}

s32 func_ov005_02162938(void) {
    return gBath->mUnk_88;
}

s32 func_ov005_02162878(void *a0, void *a1) {
    s16 v3;
    struct DogObject *v2;
    u16 v1;
    s32 v5;
    s32 b0;
    Vec3 b4;

    v2 = GetDogObject(gBath->mUnk_24);
    v1 = 0;
    for (v3 = 0; v3 < 6; v3++) {
        GetBathPartSphere(v2, func_ov005_021629c0(v3, gBath->mUnk_28), &b4, &b0);
        v5 = MUL_FIXED12_ROUNDED(b0, b0);
        if (MeasureSquaredDistanceToLine(&b4, a0, a1) < v5) {
            v1 |= 1 << v3;
        }
    }
    return v1;
}

s32 func_ov005_021627bc(s32 a0) {
    s16 v1;
    s32 *v2;

    if (a0 == 0) {
        return a0;
    }
    for (v1 = 0; v1 < 6; v1++) {
        if ((a0 & (1 << v1)) != 0) {
            v2 = &gBath->mUnk_60[v1];
            *v2 += 0xcd;
            if (*v2 > 0x1000) {
                *v2 = 0x1000;
                gBath->mUnk_30[v1] += 4;
            } else {
                gBath->mUnk_30[v1] += 0x14;
            }
            if (gBath->mUnk_30[v1] > gBath->mUnk_3c[v1]) {
                gBath->mUnk_30[v1] = gBath->mUnk_3c[v1];
            }
        }
    }
    return a0;
}
