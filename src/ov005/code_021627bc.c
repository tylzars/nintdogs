#include "ov005/code_021627bc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201fcf8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"
#include "code_020c27d0.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d6808.h"
#include "main/code_020d7678.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_02161ae0.h"
#include "ov005/code_0215f638.h"
#include "sound_archive_open_and_lookup.h"

void func_ov005_02163428(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21c;
    a0->mUnk_93 = 5;
    a0->mUnk_99 = 1;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021633f4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_93 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021633cc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 7;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163398(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 9;
    a0->mUnk_93 = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163354(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    a0->mUnk_97 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_b2 = 1;
}

void func_ov005_0216330c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_154 = 0x30;
    a0->mUnk_93 = 9;
    a0->mUnk_97 = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021632c4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_154 = 0x30;
    a0->mUnk_93 = 9;
    a0->mUnk_97 = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216327c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_154 = 0x30;
    a0->mUnk_93 = 9;
    a0->mUnk_97 = 3;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_0216323c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_93 = 9;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021631f8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 9;
    a0->mUnk_97 = 4;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_021631b0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 9;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 3;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov005_0216316c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_154 = func_02020884(a0);
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163124(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11a;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1a0;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630d0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1a1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021630a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1a8;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216307c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1a9;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163048(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1e4;
    a0->mUnk_97 = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163004(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_8f = func_020207bc(a0);
    a0->mUnk_97 = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02162fc0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 1;
    a0->mUnk_90 = func_020207bc(a0);
    a0->mUnk_97 = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02162f74(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x15c;
    a0->mUnk_93 = 5;
    a0->mUnk_99 = 1;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

struct Unkov005_02165fa4 *func_ov005_02162f64(void) {
    return data_ov005_02165fa4;
}

// non-matching: size: 8 bytes larger (0x20c vs 0x204); 54 words differ (first +0x8)
struct Unkov005_02162d60V *func_ov005_02162d60(s32 *a0) {
    struct Unkov005_02162d60V *v1;
    struct Unkov005_02162d60V *v2;
    struct Unkov005_02162d60V **v3;
    s16 v4;
    s32 v5;
    struct Unkov005_02162d60Z *v6;
    FSArchive *v7;
    struct Unkov005_02162d60V **v8;
    struct Unkov005_02162d60V *v9;
    struct Unkov005_02162d60V *v10;
    struct Unk020c93d4 *v11;
    u8 b0[68];

    v1 = (struct Unkov005_02162d60V *) data_ov005_02165fa4;
    if (v1) {
        return v1;
    }
    v2 = func_020038a8(a0, 0x90);
    data_ov005_02165fa4 = (struct Unkov005_02165fa4 *) v2;
    func_020c9f18((s32) v2);
    func_020ca4b0((struct Unk021249c8 *) data_ov005_02165fa4, (s32(*)()) func_ov005_0216231c);
    v3 = (struct Unkov005_02162d60V **) (&data_ov005_02165fa4);
    v4 = 0;
    (*v3)->mUnk_24 = -1;
    v5 = 0;
    do {
        v6 = &(*v3)->mUnk_00[v4];
        v4++;
        *(s32 *) ((u8 *) v6 + 0x60) = v5;
    } while (v4 < 6);
    func_ov005_021616d0(a0);
    v7 = (FSArchive *) func_020c78f4(a0, data_ov005_02165ec4, data_ov005_02165ec8);
    func_0205ece8(b0, 0x40, data_ov005_02165ee0, data_ov005_02165ef4);
    data_ov005_02165fa4->mUnk_7c = func_020ca3a8(a0, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, data_ov005_02165ef8, data_ov005_02165f0c);
    data_ov005_02165fa4->mUnk_80 = GetFileEntryByIndex(func_0207e0d0(b0), 0);
    ArchiveUnload(v7);
    v8 = (struct Unkov005_02162d60V **) (&data_ov005_02165fa4);
    (*v8)->mUnk_84 = func_020caa6c(a0, 0x88, data_ov005_02165fa4->mUnk_7c);
    v9 = *v8;
    func_020ca4f4((struct Unk020ca4f4 *) v9, v9->mUnk_84);
    func_020782bc(data_ov005_02165fa4->mUnk_84->mUnk_1c->mUnk_08, 1, 0x1f0000);
    func_020782bc(data_ov005_02165fa4->mUnk_84->mUnk_1c->mUnk_08, 1, 0x3f000000);
    func_020ca944((struct Unk020ca944 *) data_ov005_02165fa4->mUnk_84, (struct Unk0207d42cB **) a0, 1);
    v10 = (struct Unkov005_02162d60V *) data_ov005_02165fa4;
    v11 = v10->mUnk_84->mUnk_78;
    func_020c93d4(v11, v10->mUnk_80);
    v11->mUnk_00 = 0;
    v11->mUnk_08 = 0x1000;
    func_020066f0(0xb, (s32(*)()) func_ov005_02162308);
    return (struct Unkov005_02162d60V *) data_ov005_02165fa4;
}

void func_ov005_02162d4c(void) {
    data_ov005_02165fa4 = 0;
}

void func_ov005_02162d34(s32 a0) {
    func_020ca670(a0, data_ov005_02165fa4);
}

void func_ov005_02162a24(s32 a0, s32 a1) {
    void *v1;
    s16 v2;
    s16 v3;
    s16 v4;

    data_ov005_02165fa4->mUnk_24 = a0;
    v1 = func_01ffdb08(a0);
    data_ov005_02165fa4->mUnk_28 = func_020c2b08((struct Unk0202755c *) v1);
    func_ov005_0215f7cc();
    func_ov005_0215f950(a0);
    data_ov005_02165fa4->mUnk_2c = func_02027f68(v1, 7);
    if (data_ov005_02165fa4->mUnk_2c > 0x2328) {
        data_ov005_02165fa4->mUnk_2c = 0x2328;
    }
    for (v2 = 0; v2 < 6; v2++) {
        data_ov005_02165fa4->mUnk_30[v2] = data_ov005_02165fa4->mUnk_2c * ((s16 *) data_ov005_02165eb8)[v2] / 100;
    }
    v3 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        v3 += data_ov005_02165fa4->mUnk_30[v2];
    }
    data_ov005_02165fa4->mUnk_30[1] += (s16) (data_ov005_02165fa4->mUnk_2c - v3);
    if ((a1 == 0x3c && func_020273e0((struct Unk020273e0 *) v1) == 0) ||
        (a1 == 0x3d && func_020273e0((struct Unk020273e0 *) v1) == 1)) {
        data_ov005_02165fa4->mUnk_2e = 0x251c;
    } else {
        data_ov005_02165fa4->mUnk_2e = 0x2134;
    }
    for (v2 = 0; v2 < 6; v2++) {
        data_ov005_02165fa4->mUnk_3c[v2] = data_ov005_02165fa4->mUnk_2e * ((s16 *) data_ov005_02165eb8)[v2] / 100;
    }
    v4 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        v4 += data_ov005_02165fa4->mUnk_3c[v2];
    }
    data_ov005_02165fa4->mUnk_3c[1] += (s16) (data_ov005_02165fa4->mUnk_2e - v4);
    if (data_ov005_02165fa4->mUnk_2c > data_ov005_02165fa4->mUnk_2e) {
        for (v2 = 0; v2 < 6; v2++) {
            data_ov005_02165fa4->mUnk_3c[v2] = data_ov005_02165fa4->mUnk_30[v2];
        }
    }
    for (v2 = 0; v2 < 6; v2++) {
        data_ov005_02165fa4->mUnk_48[v2] = data_ov005_02165fa4->mUnk_30[v2] * 20 / 100;
        data_ov005_02165fa4->mUnk_30[v2] -= data_ov005_02165fa4->mUnk_48[v2];
        (&data_ov005_02165fa4->mUnk_48[6])[v2] = data_ov005_02165fa4->mUnk_3c[v2] * 20 / 100;
        data_ov005_02165fa4->mUnk_3c[v2] -= (&data_ov005_02165fa4->mUnk_48[6])[v2];
    }
    data_ov005_02165fa4->mUnk_88 = 0;
    data_ov005_02165fa4->mUnk_8c = 0;
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 2 words differ (first +0x8)
s32 func_ov005_021629c0(s32 a0, s32 a1) {
    switch (a0) {
        default:
            return a0;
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
}

s32 func_ov005_0216297c(void) {
    s16 v1;
    struct Unkov005_02165fa4 *v2;

    v1 = 0;
    v2 = data_ov005_02165fa4;
    do {
        if (v2->mUnk_30[v1] < v2->mUnk_3c[v1]) {
            return 0;
        }
        v1++;
    } while (v1 < 6);
    return 1;
}

s32 func_ov005_0216294c(void) {
    struct Unkov005_02165fa4 *v1;

    v1 = data_ov005_02165fa4;
    if (v1->mUnk_8c == 0 && v1->mUnk_88 != 0) {
        return 1;
    }
    return 0;
}

s32 func_ov005_02162938(void) {
    return data_ov005_02165fa4->mUnk_88;
}

// non-matching: regs, order: 22 words differ (first +0x1c)
s32 func_ov005_02162878(void *a0, void *a1) {
    u16 v1;
    struct Unk02027f7c *v2;
    s16 v3;
    void *v4;
    s32 v5;
    s32 b0;
    u8 b4[16];

    v1 = 0;
    v2 = func_01ffdb08(data_ov005_02165fa4->mUnk_24);
    v3 = 0;
    v4 = b4;
    do {
        func_ov005_02161768(v2, func_ov005_021629c0(v3, data_ov005_02165fa4->mUnk_28), v4, &b0);
        v5 = b0;
        if (func_0200b890(v4, a0, a1) < (s32) (((s64) v5 * v5 + 0x800) >> 12)) {
            v1 |= 1 << v3;
        }
        v3++;
    } while (v3 < 6);
    return v1;
}

// non-matching: size, frame: 24 bytes larger (0xd4 vs 0xbc); 44 words differ (first +0x0)
s32 func_ov005_021627bc(s32 a0) {
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0 == 0) {
        return a0;
    }
    for (v1 = 0; v1 < 6; v1++) {
        if ((a0 & (1 << v1)) != 0) {
            v2 = (s32) data_ov005_02165fa4 + 0x60;
            *(s32 *) ((u8 *) v2 + v1 * 4) += 0xcd;
            if (*(s32 *) ((u8 *) v2 + v1 * 4) <= 0x1000) {
                v3 = (s32) data_ov005_02165fa4 + (v1 << 1);
                *(u16 *) (v3 + 0x30) = *(s16 *) (v3 + 0x30) + 0x14;
            } else {
                *(s32 *) ((u8 *) v2 + v1 * 4) = 0x1000;
                v4 = (s32) data_ov005_02165fa4 + (v1 << 1);
                *(u16 *) (v4 + 0x30) = *(s16 *) (v4 + 0x30) + 4;
            }
            v5 = (s32) data_ov005_02165fa4 + (v1 << 1);
            v6 = *(s16 *) (v5 + 0x3c);
            if (*(s16 *) ((u8 *) v5 + 0x30) > v6) {
                *(u16 *) (v5 + 0x30) = v6;
            }
        }
    }
    return a0;
}
