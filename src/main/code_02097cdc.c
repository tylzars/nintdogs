#include "main/code_02097cdc.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

void func_02097cdc(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5, s32 a6) {
    s32 v2;
    u8 *v6;
    u32 v13;
    long v15;
    s16 *v8;
    s8 *v12;
    s8 *v7;
    u32 v14;
    long v21;
    s32 v20;
    s32 v28;
    u32 v36;
    u32 v37;
    u32 v38;
    u32 v40;
    u32 v41;
    s32 v44;
    s32 v63;
    s32 v29;
    s8 *v48;
    u32 v45;
    s32 v50;
    s32 v68;
    NNSSndArcBankInfo *v77;
    struct Unk02071ae4 *v78;
    struct Unk020978b8B b164;
    s16 b168[2];
    s16 b172[2];
    s16 b176[2];
    s16 b180[2];
    u32 b184[13];
    s32 b236[13];
    struct Unk02097cdc b288;
    struct Unk02097cdc b300;

    v2 = 0;
    v6 = ((struct Unk02097cdcB *) a0)->mUnk_320;
    b184[0] = 0;
    v7 = (s8 *) a1 + 0xc;
    v8 = (s16 *) (v6 + 0xc);
    a4 = a4;
    b236[0] = data_0213d1ac;
    v12 = (s8 *) v8;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    MI_CpuCopy8(v7, &b164, 4);
    v7 += 4;
    while (v14 < data_0213d1ac) {
        v20 = 0;
        for (v21 = 0; v21 < 0xc8; v21 += 2) {
            func_020977a0(v7, b168, 2, &b164);
            v7++;
            if ((b168[0] < 0 ? -b168[0] : b168[0]) > v20) {
                v20 = b168[0] < 0 ? -b168[0] : b168[0];
            }
            if ((b168[1] < 0 ? -b168[1] : b168[1]) > v20) {
                v20 = b168[1] < 0 ? -b168[1] : b168[1];
            }
            v14 += 2;
        }
        ((struct Unk02097cdcB *) a0)->mUnk_000[v15++] = v20;
    }
    v28 = 0;
    v29 = 0;
    for (v21 = 0; v21 < 0xc6; v21++) {
        if (v28 == 0) {
            if (((struct Unk02097cdcB *) a0)->mUnk_000[v21] < 0x3feb &&
                ((struct Unk02097cdcB *) a0)->mUnk_000[v21 + 1] > 0x3feb &&
                ((struct Unk02097cdcB *) a0)->mUnk_000[v21 + 2] > 0x3feb) {
                if (v29 != a4) {
                    b184[v29] = v21 * 0xc8;
                }
                v28 = 1;
            }
        } else if (v14 - b184[v29] >= 0x320 && ((struct Unk02097cdcB *) a0)->mUnk_000[v21] < 0x1000 &&
                   ((struct Unk02097cdcB *) a0)->mUnk_000[v21 + 1] < 0x1000) {
            v28 = 0;
            if (v29 != a4) {
                b236[v29] = v21 * 0xc8;
                v29++;
            } else {
                *(b236 + v29 - 1) = v21 * 0xc8;
            }
        }
    }
    if (v28 != 0) {
        if (v29 >= a4) {
            v29 = a4 - 1;
        }
        b236[v29] = data_0213d1ac;
        v29++;
    }
    v36 = b236[0];
    v37 = b184[0];
    if (v29 == 0) {
        b184[1] = 0;
        v29 = 1;
    }
    v38 = v36 - v37;
    if (v29 == 1 && v38 >= 0x3e80) {
        v40 = v38 / 0xfa0;
        if (v38 % 0xfa0 > 0xf9f) {
            v40++;
        }
        v41 = v38 / v40;
        for (v29 = 0; v29 < v40; v29++) {
            if (v29 != v40 - 1) {
                v44 = (v37 + v41 * (v29 + 1)) & ~1;
                b236[v29] = v44;
                *(b184 + v29 + 1) = v44;
            } else {
                b236[v29] = v36;
            }
        }
        v2 = 1;
    }
    v45 = 0;
    v48 = (s8 *) a1 + 0xc;
    v15 = 0;
    MI_CpuCopy8(v48, &b164, 4);
    v48 += 4;
    while (v45 < b184[0]) {
        func_020977a0(v48, b172, 2, &b164);
        v48++;
        v45 += 2;
    }
    v50 = 0;
    v15++;
    while (v45 < data_0213d1ac && v15 < a4) {
        v63 = v13;
        func_020977a0(v48, b176, 2, &b164);
        v48++;
        if (a6 == 1) {
            v8[v50++] = b176[0];
            v8[v50++] = b176[1];
        } else {
            v12[v50++] = b176[0] >> 8;
            v12[v50++] = b176[1] >> 8;
        }
        v45 += 2;
        if (v45 == b184[v15]) {
            if (v2 != 0) {
                if (a6 == 1) {
                    if (v15 != 1) {
                        func_020985d0((s32) v8, 0, 0x14, 0, 0x7fff, 1);
                    }
                    if (v15 != v29) {
                        v68 = b236[v15 - 1] - b184[v15 - 1];
                        func_020985d0((s32) v8, v68 - 0x14, v68, 0x7fff, 0, 1);
                    }
                } else {
                    if (v15 != 1) {
                        func_020985d0((s32) v12, 0, 0x14, 0, 0xff, 0);
                    }
                    if (v15 != v29) {
                        v68 = b236[v15 - 1] - b184[v15 - 1];
                        func_020985d0((s32) v12, v68 - 0x14, v68, 0xff, 0, 0);
                    }
                }
            }
            while (v63 < a4) {
                func_02097a2c((struct Unk02097a2c *) v6, a6, a5, 0x1f40, 0, b236[v15 - 1] - b184[v15 - 1]);
                v77 = ArcGetBankInfo(a2);
                if (v77) {
                    v78 = ArcGetFileAddress(v77->mFileId);
                    if (v78) {
                        func_020c629c(v78, a3, v63 & 0xff, &b288);
                        b288.mUnk_00 = 4;
                        b288.mUnk_02 = (u32) v6 & 0xffff;
                        b288.mUnk_04 = (u32) v6 >> 0x10;
                        b288.mUnk_06 = v63;
                        func_020c608c(v78, a3, v63 & 0xff, &b288);
                    }
                }
                v63 += v29;
            }
            v13 = (v13 + 1) & 0xff;
            if (a6 == 1) {
                v6 = (u8 *) (v8 + v50);
                v8 = (s16 *) (v6 + 0xc);
            } else {
                v6 = (u8 *) (v12 + v50);
                v12 = (s8 *) (v6 + 0xc);
            }
            v50 = 0;
            v15++;
        }
    }
    while (v13 < a4) {
        while (v45 < data_0213d1ac) {
            func_020977a0(v48, b180, 2, &b164);
            v48++;
            if (a6 == 1) {
                v8[v50++] = b180[0];
                v8[v50++] = b180[1];
            } else {
                v12[v50++] = b180[0] >> 8;
                v12[v50++] = b180[1] >> 8;
            }
            v45 += 2;
        }
        if (v2 != 0) {
            if (a6 == 1) {
                func_020985d0((s32) v8, 0, 0x14, 0, 0x7fff, 1);
            } else {
                func_020985d0((s32) v12, 0, 0x14, 0, 0xff, 1);
            }
        }
        func_02097a2c((struct Unk02097a2c *) v6, a6, a5, 0x1f40, 0, b236[v15 - 1] - b184[v15 - 1]);
        v77 = ArcGetBankInfo(a2);
        if (v77) {
            v78 = ArcGetFileAddress(v77->mFileId);
            if (v78) {
                func_020c629c(v78, a3, v13 & 0xff, &b300);
                b300.mUnk_00 = 4;
                b300.mUnk_02 = (u32) v6 & 0xffff;
                b300.mUnk_04 = (u32) v6 >> 0x10;
                b300.mUnk_06 = v13;
                func_020c608c(v78, a3, v13 & 0xff, &b300);
            }
        }
        v13 += v29;
    }
}
