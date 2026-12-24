#include "main/code_020959b8.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0206cbc4.h"
#include "code_02094890.h"
#include "code_02095290.h"
#include "code_0209649c.h"
#include "code_020976e8.h"
#include "code_02096a2c.h"
#include "code_02098c60.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

#pragma avoid_byte strb

s16 data_021545f8;
s32 data_02154614;
s16 *data_02154618;
u32 data_0215463c;
u32 data_02154640;
s32 data_02154644;
s32 data_02154648;
u32 data_0215464c;
s32 data_02154650;
s32 data_02154654;

s8 data_021545e4;
u8 data_021545e8;
s8 data_021545ec;
s16 data_021545f0;
s16 data_021545f4;
s16 data_021545fc;
s16 data_02154600;
s16 *data_02154604;
struct Unk02097a2c *data_02154608;
struct NNSSndSeqPlayer *data_0215460c;
s16 *data_0215461c;
s32 data_02154620;
s32 data_02154624;
s32 data_02154634;
s32 data_02154638;
s32 data_02154658;
s16 *data_0215465c;
s32 data_02154660;
struct Unk02094bb8 data_021546a4[3];
struct Unk02094bb8 data_0215483c[3];

static inline void func_020959b8_inline2(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

static inline void func_020959b8_inline3(void) {
    if (data_02154638 == 0) {
        if (data_02154634 == 0) {
            func_02097550();
            data_02154624 = 0;
            data_02154634 = 0;
        } else {
            func_020959b8_inline2();
        }
    }
    data_0213d178 = -7;
}

static inline void func_020959b8_inline4(void) {
    func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
    func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
    NNS_SndArcPlayerStartSeqArc(&data_0215460c, 0x13, 0x7c);
    NNS_SndPlayerSetVolume(&data_0215460c, 0x40);
}

static inline void func_020959b8_inline7(const void *a0, void *a1, u32 a2) {
    MIi_CpuCopy16(a0, a1, a2);
}

static inline BOOL func_020959b8_inline(void) {
    return data_02154624 != 0 && data_02154660 == 0 && data_02154638 == 0 && data_0215460c == 0;
}

static inline s16 *func_020959b8_inline5(void) {
    return data_0215465c != 0 ? data_0215465c + 0x5dc0 : 0;
}

static inline void func_020959b8_inline6(void) {
    if (data_02154640 < 0x14) {
        data_02154640 = 0x14;
    }
    if (data_02154640 < 0x46 && data_02154650 == 0) {
        data_02154640 *= 3;
    } else {
        data_02154640 *= 2;
    }
}

void func_020959b8(void) {
    s32 r;
    s32 i;
    s32 k;
    s32 m;
    struct Unk02154a30 *p;
    s16 o;
    u32 n;
    s32 s;
    s32 v1;
    s32 d;

    if (data_02154638 != 0) {
        r = func_02099984();
        data_02154620 = 0;
        switch (r) {
            case 0x20000000:
                m = 0;
                k = -1;
                for (i = 0; i < 3; i++) {
                    if (data_02154638 & (1 << i)) {
                        data_021546a4[i] = data_0215483c[i];
                        if (data_021546a4[i].mUnk_80 != 0 && data_021546a4[i].mUnk_00[0].mUnk_00 == 0) {
                            if (m < data_021546a4[i].mUnk_00[0].mUnk_0c) {
                                if (k != -1) {
                                    data_021546a4[k].mUnk_80 = 0;
                                    data_021546a4[k].mUnk_84 = -1;
                                }
                                k = i;
                                m = data_021546a4[i].mUnk_00[0].mUnk_0c;
                            } else {
                                data_021546a4[i].mUnk_80 = 0;
                                data_021546a4[i].mUnk_84 = -1;
                            }
                        }
                    }
                }
                data_0213d170 = data_02154638;
                data_02154638 = 0;
                break;
            case 0x10000000:
                if (data_0213d178 != -7) {
                    for (i = 0; i < 3; i++) {
                        if (data_02154638 & (1 << i)) {
                            data_021546a4[i] = data_0215483c[i];
                            if (data_021546a4[i].mUnk_80 != 0) {
                                data_0213d178 = data_021546a4[i].mUnk_00[0].mUnk_00;
                            } else {
                                data_0213d178 = data_0215483c[i].mUnk_84;
                            }
                        }
                    }
                }
                data_0213d170 = data_02154638;
                data_02154638 = 0;
                if (data_02154634 == 0 || data_02154624 == 0) {
                    func_02097550();
                    data_02154624 = 0;
                    data_02154634 = 0;
                } else {
                    func_020959b8_inline2();
                }
                break;
        }
        func_020998f8();
    }
    p = func_02097334();
    if (func_020959b8_inline() == FALSE) {
        return;
    }
    if (p->mUnk_02 > p->mUnk_00 - 0x10) {
        o = p->mUnk_00 - 0x20;
    } else if (p->mUnk_02 < 0x10) {
        o = 0;
    } else {
        o = p->mUnk_02 - 0x10;
    }
    s = func_02094f74(p->mUnk_06 + o, &data_02154644, data_02154640);
    if (s == 0 && p->mUnk_00 > 0xc8) {
        s = func_02094f74(p->mUnk_06 + p->mUnk_00 / 2, &data_02154644, data_02154640);
    }
    if (data_02154614 != 0) {
        data_02154614--;
        return;
    }
    if (data_0215464c < 5) {
        if (data_0215464c == 0) {
            data_02154640 = 0;
        }
        data_0215464c++;
        data_02154640 += data_02154644;
        if (data_0215464c != 5) {
            return;
        }
        data_02154640 /= 5;
        func_020959b8_inline6();
    }
    if (data_021545e8 == 2 || data_021545e8 == 5) {
        if (data_02154640 / 3 > data_02154644) {
            data_02154648++;
            data_02154654 += data_02154644;
            if (data_02154648 == 10) {
                data_02154640 = data_02154654 / 10;
                func_020959b8_inline6();
                data_02154648 = 0;
                data_02154654 = 0;
            }
        } else {
            data_02154648 = 0;
            data_02154654 = 0;
        }
    }
    n = p->mUnk_00;
    if (n > func_020959b8_inline5() - data_02154604) {
        n = func_020959b8_inline5() - data_02154604;
    }
    func_020959b8_inline7(p->mUnk_06, data_02154604, n * sizeof(s16));
    data_02154604 += n;
    v1 = data_021545e8;
    switch (v1) {
        case 0:
            if (s == 1) {
                data_021545e8 = 1;
            } else {
                data_02154604 = data_0215465c;
                data_021545f4 = 0;
            }
            break;
        case 1:
            if (s == 1) {
                data_0215461c = data_02154604;
            }
            if (data_021545f4 < p->mUnk_04) {
                data_021545f4 = p->mUnk_04;
                data_021545f4 = p->mUnk_04;
            }
            break;
        case 2:
        case 5:
            if (s == 1) {
                data_0215461c = 0;
                data_021545f0 = p->mUnk_04;
                data_021545fc = data_021545f0;
                data_021545f8 = data_021545f0;
                data_021545e4 = 0;
                data_021545ec = 0;
                if (v1 == 2) {
                    data_021545e8 = 4;
                } else {
                    data_021545e8 = 6;
                }
                data_0215463c = data_02154640;
            } else {
                data_02154604 = data_0215465c;
            }
            break;
        case 4:
        case 6:
            if (data_02154604 == func_020959b8_inline5()) {
                if (func_02096518() == 0) {
                    return;
                }
            } else {
                data_021545e4++;
                if (s == 0) {
                    if (data_0215461c == 0) {
                        data_0215461c = data_02154604;
                        data_02154618 = 0;
                        if (data_021545e4 < 3 && (u32) (data_02154604 - data_0215465c) < 0x514) {
                            data_021545ec = 14 / (p->mUnk_00 / 130);
                        } else if (data_021545ec != 0) {
                            data_021545ec = 0;
                        }
                    }
                    if (data_02154604 - data_0215461c < (data_0215461c - data_0215465c) * 4 &&
                        data_02154644 > data_02154640) {
                        data_02154618 = data_02154604;
                    }
                    if (data_021545fc < p->mUnk_04) {
                        data_021545fc = p->mUnk_04;
                        data_021545f8 = p->mUnk_04;
                    }
                    if (data_021545ec != 0) {
                        data_021545ec--;
                        if (data_021545ec == 0) {
                            data_02154604 = data_0215465c;
                            if (v1 == 6) {
                                data_021545e8 = 5;
                            } else {
                                data_021545e8 = 2;
                            }
                            data_02154600 = 0;
                            data_0215464c = 0;
                        }
                    }
                    if (data_02154604 - data_0215461c >= 0xbb8) {
                        if (data_02154618 != 0) {
                            data_0215461c = data_02154618;
                        }
                        if (data_0215461c + 1000 < data_02154604) {
                            data_0215461c = data_0215461c + 1000;
                        } else {
                            data_0215461c = data_02154604;
                        }
                        data_02154604 = data_0215461c;
                        d = data_0215461c - data_0215465c;
                        data_02154658 = d;
                        if (data_02154604 > data_0215465c && (u32) d >= 0x514) {
                            if (func_02096518() == 0) {
                                return;
                            }
                        } else if (data_021545e8 == 6) {
                            vu16 b = 0;

                            MIi_CpuClear16(b, data_0215465c, d * 2);
                            func_020959b8_inline4();
                            func_020959b8_inline3();
                        } else if (data_02154634 == 0) {
                            func_02097550();
                            data_02154624 = 0;
                            data_02154634 = 0;
                        } else {
                            func_020959b8_inline2();
                        }
                    }
                } else {
                    if (data_021545fc < p->mUnk_04) {
                        data_021545fc = p->mUnk_04;
                    }
                    if (data_021545fc < data_021545f8) {
                        data_021545fc = data_021545f8;
                    }
                    data_0215461c = 0;
                }
            }
            break;
    }
    data_02154658 = data_02154604 - data_0215465c;
}
