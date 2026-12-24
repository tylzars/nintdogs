#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

extern const s16 data_02124d3c[8];
extern const s16 data_02124d4c[12];

struct Unk02007344;
struct RTCDate;
struct RTCTime;
struct Unk0214d750B;
struct Unk0207d42cB;
void func_02006fd8(TPData *a0, s32 a1);
s32 func_02007344(struct Unk02007344 *a0, s32 a1, s32 a2);
s32 func_020072f4(struct RTCDate *a0);
s32 func_020072c0(struct RTCTime *a0);
void func_020071e0(s32 a0, struct Unk0214d750B *a1);
s32 func_0200718c(struct RTCDate *a0, struct RTCTime *a1);
struct Unk0214d750B *func_020070b0(struct Unk0207d42cB **a0);
s32 func_02007040(void);
void func_02006fd8(TPData *a0, s32 a1);

#include "render_object_resources_2.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207cf7c.h"

struct Unk0213b3e0;
struct Unk020138fcB;
struct Unk02007344;
struct Unk02008028X;
struct Unk02008bc4Z;
struct Unk020275ccZ;
struct Unk0200cf88;
struct Unk02027b28B;
struct Unk020cf098;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk02086528;
struct NNSSndSeqPlayer;
struct Unk0208a2b4;
struct Unk020a7fdc;
struct Unk0214d758;
struct Unk021510a4B;

struct Unk02138ed4 {
    /* 000 */ struct Unk02023674B *mUnk_00[79];
    /* 13c */ struct Unk02023674B *mUnk_13c;
};

struct Unk02023674B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct Unk0213b3e0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s8 mUnk_04;
    /* 5 */ s8 mUnk_05;
    /* 6 */ s8 mUnk_06;
    /* 7 */ s8 mUnk_07;
};

extern s32 (*data_02138444[])();
extern s32 (*data_0213845c[])();
extern s32 (*data_02138468[])();
extern s32 (*data_02138474[])();
extern s32 (*data_02138480[])();
extern s32 (*data_0213848c[])();
extern s32 (*data_02138498[])();
extern struct Unk02023674B data_0213851c[2];
extern struct Unk02023674B data_02138530[2];
extern struct Unk02023674B data_02138544[2];
extern struct Unk02023674B data_02138558[2];
extern struct Unk02023674B data_0213856c[2];
extern struct Unk02023674B data_02138580[2];
extern struct Unk02023674B data_02138594[2];
extern struct Unk02023674B data_021385a8[2];
extern struct Unk02023674B data_021385bc[2];
extern struct Unk02023674B data_021385d0[2];
extern struct Unk02023674B data_021385e4[2];
extern struct Unk02023674B data_021385f8[2];
extern struct Unk02023674B data_0213860c[2];
extern struct Unk02023674B data_02138620[2];
extern struct Unk02023674B data_02138634[2];
extern struct Unk02023674B data_02138648[2];
extern struct Unk02023674B data_0213865c[2];
extern struct Unk02023674B data_02138670[2];
extern struct Unk02023674B data_02138684[2];
extern struct Unk02023674B data_02138698[2];
extern struct Unk02023674B data_021386ac[2];
extern struct Unk02023674B data_021386c0[2];
extern struct Unk02023674B data_021386d4[2];
extern struct Unk02023674B data_021386e8[2];
extern struct Unk02023674B data_021386fc[2];
extern struct Unk02023674B data_02138710[2];
extern struct Unk02023674B data_02138724[2];
extern struct Unk02023674B data_02138738[2];
extern struct Unk02023674B data_0213874c[2];
extern struct Unk02023674B data_02138760[2];
extern struct Unk02023674B data_02138774[2];
extern struct Unk02023674B data_02138788[2];
extern struct Unk02023674B data_0213879c[3];
extern struct Unk02023674B data_021387bc[3];
extern struct Unk02023674B data_021387dc[3];
extern struct Unk02023674B data_021387fc[3];
extern struct Unk02023674B data_0213881c[3];
extern struct Unk02023674B data_0213883c[3];
extern struct Unk02023674B data_0213885c[3];
extern struct Unk02023674B data_0213887c[3];
extern struct Unk02023674B data_0213889c[3];
extern struct Unk02023674B data_021388bc[3];
extern struct Unk02023674B data_021388dc[3];
extern struct Unk02023674B data_021388fc[3];
extern struct Unk02023674B data_0213891c[3];
extern struct Unk02023674B data_0213893c[3];
extern struct Unk02023674B data_0213895c[3];
extern struct Unk02023674B data_0213897c[3];
extern struct Unk02023674B data_0213899c[3];
extern struct Unk02023674B data_021389bc[3];
extern struct Unk02023674B data_021389dc[3];
extern struct Unk02023674B data_021389fc[3];
extern struct Unk02023674B data_02138a1c[3];
extern struct Unk02023674B data_02138a3c[3];
extern struct Unk02023674B data_02138a5c[3];
extern struct Unk02023674B data_02138a7c[3];
extern struct Unk02023674B data_02138a9c[3];
extern struct Unk02023674B data_02138abc[3];
extern struct Unk02023674B data_02138adc[3];
extern struct Unk02023674B data_02138afc[3];
extern struct Unk02023674B data_02138b1c[3];
extern struct Unk02023674B data_02138b3c[3];
extern struct Unk02023674B data_02138b5c[3];
extern struct Unk02023674B data_02138b7c[3];
extern struct Unk02023674B data_02138b9c[3];
extern struct Unk02023674B data_02138bbc[4];
extern struct Unk02023674B data_02138be4[4];
extern struct Unk02023674B data_02138c0c[4];
extern struct Unk02023674B data_02138c34[4];
extern struct Unk02023674B data_02138c5c[4];
extern struct Unk02023674B data_02138c84[4];
extern struct Unk02023674B data_02138cac[4];
extern struct Unk02023674B data_02138cd4[4];
extern struct Unk02023674B data_02138cfc[5];
extern struct Unk02023674B data_02138d30[5];
extern struct Unk02023674B data_02138d64[5];
extern struct Unk02023674B data_02138d98[5];
extern struct Unk02023674B data_02138dcc[7];
extern struct Unk02023674B data_02138e14[9];
extern struct Unk02023674B data_02138e70[10];
extern struct Unk02138ed4 data_02138ed4;
extern struct Unk0213b3e0 data_0213b3e0[612];

struct Unk02008028X {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02008bc4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020275ccZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk021510a4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a7fdc {
    /* 00 */ struct Unk021510a4B mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0206ab00 {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ struct Unk020a7fdc mUnk_18;
};

struct Unk0208a2b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ struct NNSSndSeqPlayer *mUnk_18[3];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c[3];
    /* 38 */ s32 mUnk_38[3];
    /* 44 */ Vec3 mUnk_44;
    /* 50 */ s32 mUnk_50[3];
    /* 5c */ s32 mUnk_5c[3];
    /* 68 */ s32 mUnk_68[3];
    /* 74 */ s32 mUnk_74[3];
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
};

struct Unk02086528 {
    /* 0 */ struct Unk02007344 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

extern NNSGfdVramTransferTask *data_0214d754;

struct Unk02007344 *func_020073e4(struct Unk0207d42cB **a0, s32 a1, s32 a2, s32 a3);
s32 func_02007494(NNSG3dResTex *a0);
s32 func_020074e0(NNSG3dResTex *a0);
NNSGfdVramTransferTask **func_020075a4(void);
NNSGfdVramTransferTask **func_020075b8(struct Unk0207d42cB **a0);
void func_020075e4(s32 a0, s32 a1, s32 a2);
void func_020075fc(s32 a0, s32 a1, s32 a2);
void func_02007614(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3);
void func_0200776c(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3);
void func_020078e4(struct Unk0214d758 *a0);
void func_02007a74(struct Unk0214d758 *a0);
void func_02007c00(void);
void func_02007c18(struct Unk0214d758 *a0, s32 a1);
void func_02007c78(struct Unk0214d758 *a0, s32 a1);
void func_02007d14(struct Unk0214d758 *a0);
void func_02007d78(struct Unk0214d758 *a0);

extern s32 (*data_02138450[])();

struct Unk020138fcB;
struct Unk020090bcB;
struct Unk021384bc;
struct Unk021384bcB;
struct Unk021384d4;
struct Unk021384ec;
struct Unkov003_0218927c;

struct Unk021384bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020090bcB {
    /* 0 */ struct Unk021384bcB mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk021384bc {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384d4 {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384ec {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unkov003_0218927c {
    /* 0 */ u8 mUnk_00[0xc];
};

extern struct Unk021384bc data_021384bc;
extern struct Unk021384d4 data_021384d4;
extern struct Unk021384ec data_021384ec;
extern s32 (*data_021384c8[])();
extern s32 (*data_021384e0[])();

extern s32 (*data_021384a4[])();
extern s32 (*data_021384b0[])();
extern s32 (*data_021384f8[])();

struct Unk020138fcB;
struct Unk020090bcB;
struct Unk0200cf88;
struct Unkov004_0216ae44;

struct Unkov004_0216ae44 {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1a];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0xe];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x32];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x8];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x3e];
    /* 152 */ s16 mUnk_152;
    /* 154 */ s32 pad_154[14];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x2e0];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 pad_488[2];
    /* 490 */ Vec3 mUnk_490;
    /* 49c */ s32 pad_49c[339];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"

struct Unk02008d74C;
struct Unk02009f28;
struct Unk0200cf88;
struct Unk0203b934_108;
struct Unk020b8774B;
struct Unk0206ab00;
struct Unk02081174;
struct Unk020138fcB;
struct Unk02081b5cW;
struct Unk020ce1d4;
struct Unk020dcb40;
struct Unk020e85f4B;
struct Unk020ea1a0;

struct Unk02009f28 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020e85f4B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020dcb40 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk021555f4;

struct Unk0203b934_108 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ struct Unk021555f4 *mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u16 mUnk_24;
    /* 026 */ s16 mUnk_26;
    /* 028 */ s16 mUnk_28;
    /* 02a */ s16 mUnk_2a;
    /* 02c */ u16 mUnk_2c;
    /* 02e */ s16 mUnk_2e;
    /* 030 */ s16 mUnk_30;
    /* 032 */ u8 pad_32[0x2];
    /* 034 */ s32 mUnk_34;
    /* 038 */ u16 mUnk_38;
    /* 03a */ s16 mUnk_3a;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u16 mUnk_40;
    /* 042 */ s16 mUnk_42;
    /* 044 */ u16 mUnk_44;
    /* 046 */ s16 mUnk_46;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ s32 (*mUnk_4c)();
    /* 050 */ s32 mUnk_50;
    /* 054 */ u16 mUnk_54;
    /* 056 */ s16 mUnk_56;
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ s16 mUnk_5c;
    /* 05e */ u16 mUnk_5e;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s16 mUnk_64;
    /* 066 */ s16 mUnk_66;
    /* 068 */ s16 mUnk_68;
    /* 06a */ s16 mUnk_6a;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ u8 pad_6e[0x2];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s16 mUnk_74;
    /* 076 */ s16 mUnk_76;
    /* 078 */ u16 mUnk_78;
    /* 07a */ s16 mUnk_7a;
    /* 07c */ s16 mUnk_7c;
    /* 07e */ s16 mUnk_7e;
    /* 080 */ s16 mUnk_80;
    /* 082 */ struct Unk0214d624 mUnk_82;
    union {
        struct {
            /* 086 */ s16 mUnk_86;
            /* 088 */ s16 mUnk_88;
        };
        /* 086 */ struct Unk020e85f4B mUnk_86B[3];
    };
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ Vec3 mUnk_9c;
    /* 0a8 */ Vec3 mUnk_a8;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ s16 mUnk_b6;
    /* 0b8 */ u16 mUnk_b8;
    /* 0ba */ u8 pad_ba[0x2];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u16 mUnk_c4;
    /* 0c6 */ s16 mUnk_c6[3];
    /* 0cc */ s16 mUnk_cc;
    /* 0ce */ u8 pad_ce[0x2];
    /* 0d0 */ Vec3 mUnk_d0[3];
    /* 0f4 */ Vec3 mUnk_f4;
    /* 100 */ s16 mUnk_100;
    /* 102 */ s16 mUnk_102;
    /* 104 */ struct Unk020e85f4B mUnk_104;
    /* 108 */ s16 mUnk_108;
    /* 10a */ s16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ s16 mUnk_110;
    /* 112 */ s16 mUnk_112;
    /* 114 */ s16 mUnk_114;
    /* 116 */ s16 mUnk_116;
    /* 118 */ s16 mUnk_118;
    /* 11a */ s16 mUnk_11a;
    /* 11c */ s16 mUnk_11c;
    /* 11e */ s16 mUnk_11e;
    /* 120 */ s16 mUnk_120;
    /* 122 */ s16 mUnk_122;
    /* 124 */ s16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ struct Unk020dcb40 mUnk_128;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s16 mUnk_138;
    /* 13a */ u8 pad_13a[0x2];
    /* 13c */ struct Unk020ea1a0 *mUnk_13c;
    /* 140 */ struct Unk020ce1d4 *mUnk_140;
};

struct Unk02008d74C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02081b5cW {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020138fcB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02081174 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ struct Unk02008d74C **mUnk_18;
    union {
        /* 1c */ s32 mUnk_1c;
        struct {
            /* 1c */ u32 mUnk_1c_0 : 1;
            /* 1c */ u32 mUnk_1c_1 : 31;
        };
    };
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    union {
        struct {
            /* 3c */ u16 mUnk_3c;
            /* 3e */ u16 mUnk_3e;
            /* 40 */ u16 mUnk_40;
        };
        /* 3c */ struct Unk02081b5cW mUnk_3cB;
    };
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

struct Unk020ce1d4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08[0x6];
    /* e */ s8 mUnk_0e;
    /* f */ s8 mUnk_0f;
};

struct Unk020ea1a0 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct Unk0203b934_108 *data_02159e94;

struct Unkov006_02161328;

struct Unk0200cbb4;
struct Unk0200ccc4Z;
struct Unk0200cf88;
struct Unk0200cfc8V;
struct Unk0200cfc8W;
struct Unk0200cfc8X;
struct Unk0200cfc8Y;
struct Unk0200cfc8Z;
struct Unk02027484X;
struct Unk02027484Y;
struct Unk02027484Z;
struct Unk02035780;
struct Unk02037130B;
struct Unk02040e48;
struct Unk0206ab00;
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk020bb12c;
struct Unk020c4238;
struct Unk020c4abc;
struct Unk020c93d4;
struct Unk020ca3a8;
struct Unk020ca970;
struct Unk020d8674;
struct Unk0210c79c;
struct Unk0210c79cB;
struct Unk0211a140B;
struct Unk0214a388;
struct Unk0214a3d0;
struct Unk02159e78B;
struct Unkov011_0215aecc;

struct Unk0200ccc4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0200cfc8V {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unk0200cfc8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0200cfc8W {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x27];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x4];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 pad_b6[0x3a];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x17a];
    /* 26c */ struct Unk0200cfc8Y mUnk_26c;
    /* 278 */ s32 pad_278[123];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 pad_46c[299];
    /* 918 */ s32 mUnk_918;
};

struct Unk0200cfc8X {
    /* 00 */ struct Unk0200cfc8Y mUnk_00;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x1c];
};

struct Unk0200cfc8Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x20];
};

struct Unk02027484Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027484X {
    /* 0 */ struct Unk02027484Z mUnk_00;
};

struct Unk02027484Y {
    /* 000 */ s32 pad_00[292];
    /* 490 */ struct Unk02027484Z mUnk_490;
};

struct Unk02035780 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s8 mUnk_8c;
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x5];
    /* 093 */ u8 mUnk_93;
    /* 094 */ s8 mUnk_94;
    /* 095 */ u8 pad_95[0xf];
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 pad_a5[0x1];
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x47];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x8];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x18];
    /* 116 */ u16 mUnk_116;
    /* 118 */ u8 pad_118[0x26];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x12c];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x628];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk02037130B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

struct Unk02040e48 {
    /* 000 */ u8 pad_00[0x10c];
    /* 10c */ u16 mUnk_10c;
};

struct Unk020b8774B {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ Vec3 mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bb12c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
};

struct Unk020b89fc {
    /* 00 */ struct Unk020b8774B mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ Vec3 mUnk_54;
    /* 60 */ struct Unk020bb12c mUnk_60;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ s16 mUnk_76;
};

struct Unk0211a140B {
    /* 0 */ s32 pad_00[3];
};

struct Unk020c4238 {
    /* 000 */ u8 mUnk_00[0x1c];
    /* 01c */ struct Unk020d8674 *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x2];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u8 pad_60[0x10];
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ struct Unk020c4abc *mUnk_74;
    /* 078 */ struct Unk020c93d4 *mUnk_78;
    /* 07c */ struct Unk020c93d4 *mUnk_7c;
    /* 080 */ struct Unk020c93d4 *mUnk_80;
    /* 084 */ u8 pad_84[0x4];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x4];
    /* 094 */ u16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u8 pad_a4[0x2];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ u8 pad_a8[0x4];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x48];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ struct Unk0211a140B mUnk_fc;
    /* 108 */ s32 mUnk_108[6];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161[0x7];
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x80];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ u8 pad_1fc[0x18];
    /* 214 */ struct Unk0210c79c *mUnk_214;
};

struct Unkov011_0215aecc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c79cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

struct Unk020c4abc {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov011_0215aecc mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24[0x14];
    /* 38 */ struct Unk0210c79cB mUnk_38;
};

struct Unk020ca3a8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ NNSG3dResFileHeader *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ struct Unk0200657c mUnk_10;
};

struct Unk020ca970 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
};

struct Unk020d8674 {
    /* 00 */ struct Unk020ca970 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ s32 mUnk_3c;
};

struct Unk0210c79c {
    /* 000 */ struct Unk0214a3d0 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c[6];
    /* 034 */ u8 pad_34[0x6c];
    /* 0a0 */ struct Unkov011_0215aecc *mUnk_a0;
    /* 0a4 */ struct Unk0210c79cB *mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x134];
    /* 1e4 */ struct Unk0214a388 *mUnk_1e4;
};

struct Unk0214a388 {
    /* 0 */ s16 mUnk_00[6];
};

struct Unk0214a3d0 {
    /* 00 */ s32 mUnk_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0211a140B mUnk_20;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30[12];
    /* 60 */ u8 mUnk_60;
    /* 61 */ u8 pad_61[0x3];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk02159e78B {
    /* 00 */ struct Unk020c4238 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020ca3a8 *mUnk_18;
    /* 1c */ struct Unk020ca3a8 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ s32 mUnk_28;
};

extern struct Unk02159e78B *data_02159e78;

#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"

struct Unk020138fcB;
struct Unk0200c0d8;
struct Unk0200c0ec;
struct Unk0200c360;
struct Unk0200c488;
struct Unk0200c564Z;
struct Unk0200cbb4;
struct Unk02027484X;
struct Unk0200ccc4B;
struct Unk0200ccc4C;
struct Unk0200cf88;
struct Unk02039708Z;
struct Unk020dc250;
struct Unk0200cf88;
struct Unk020208f4E;
struct Unk020208f4F;
struct Unk020208f4G;
struct Unk020208f4H;
struct Unk0208a2b4;
struct Unk0203535cB;
struct Unk02041bfc;
struct Unk0204386cB;
struct Unk0204386cC;
struct Unk0206ab00;
struct NNSSndSeqPlayer;
struct Unk020737fc;
struct Unk02074364B;
struct Unk02081174;
struct Unk02081380;
struct Unk02083e9cC;
struct Unk02083e9cD;
struct Unk0208ad24;
struct Unk020c8068B;
struct Unk020c93d4;
struct Unk020c93d4B;
struct Unk020c93d4C;
struct Unk020ca530;
struct Unk020d9938C;
struct Unk0210efa4B;
struct Unk021249c8;
struct Unk0214da7c;
struct Unk0200cfc8Z;
struct Unk0200cfc8X;
struct Unk0214da84;
struct Unk02159e7cB;
struct Unkov003_02177c58;
struct Unkov003_02186e50;
struct Unkov003_02186e50B;
struct Unk0203e1d4;
struct Unk020c7c48W;

struct Unk0200c0d8 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ Vec3 mUnk_20;
};

struct Unk0200c0ec {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
};

struct Unk0200c360 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ Vec3 mUnk_20;
    /* 2c */ Vec3 mUnk_2c;
};

struct Unk0200c488 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0200c564Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0200ccc4B {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk0200ccc4C {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk0200cbb4 {
    /* 000 */ u8 pad_00[0x8d];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x12];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x4e];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Unk0200ccc4B mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ struct Unk02027484X mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ struct Unk0200ccc4C mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xcc];
    /* 48c */ s32 mUnk_48c;
};

struct Unkov003_02177c58 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

struct Unkov003_02186e50 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov003_02186e50B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0200cf88 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x1a];
    /* 03c */ MtxFx43 mUnk_3c;
    /* 06c */ u8 pad_6c[0x8];
    /* 074 */ struct Unk02039708Z *mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s8 mUnk_88;
    /* 089 */ s8 mUnk_89;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s8 mUnk_8c;
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 mUnk_8f;
    /* 090 */ u8 mUnk_90;
    /* 091 */ s8 mUnk_91[2];
    /* 093 */ s8 mUnk_93;
    /* 094 */ s8 mUnk_94;
    /* 095 */ s8 mUnk_95;
    /* 096 */ s8 mUnk_96;
    /* 097 */ s8 mUnk_97;
    /* 098 */ s8 mUnk_98;
    /* 099 */ u8 mUnk_99;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ u8 mUnk_9c;
    /* 09d */ s8 mUnk_9d;
    /* 09e */ s8 mUnk_9e;
    /* 09f */ u8 pad_9f[0x1];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ s8 mUnk_a2;
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 mUnk_a7;
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 mUnk_a9;
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x2];
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1;
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x2];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 mUnk_b6;
    /* 0b7 */ u8 mUnk_b7;
    /* 0b8 */ u8 mUnk_b8;
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x4];
    /* 0be */ s8 mUnk_be[20];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 mUnk_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s16 mUnk_ec;
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    union {
        /* 0f2 */ s16 mUnk_f2;
        /* 0f2 */ u16 mUnk_f2B;
    };
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ s16 mUnk_f6;
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x2];
    /* 100 */ struct Unkov003_02177c58 mUnk_100;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ s16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x2];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x2];
    /* 132 */ u16 mUnk_132[3];
    /* 138 */ u16 mUnk_138[3];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144[2];
    union {
        /* 148 */ s16 mUnk_148;
        /* 148 */ u16 mUnk_148B;
    };
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ u16 mUnk_14c;
    /* 14e */ s16 mUnk_14e;
    /* 150 */ s16 mUnk_150;
    /* 152 */ s16 mUnk_152[3];
    /* 158 */ u16 mUnk_158;
    /* 15a */ u8 pad_15a[0x8];
    /* 162 */ s16 mUnk_162[21];
    /* 18c */ Vec3 mUnk_18c;
    /* 198 */ Vec3 mUnk_198;
    /* 1a4 */ Vec3 mUnk_1a4;
    /* 1b0 */ u8 pad_1b0[0x30];
    /* 1e0 */ MtxFx43 mUnk_1e0;
    /* 210 */ s32 pad_210[12];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ Vec3 mUnk_260;
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ u8 pad_284[0x18];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ Vec3 mUnk_2a0;
    /* 2ac */ Vec3 mUnk_2ac;
    /* 2b8 */ Vec3 mUnk_2b8;
    /* 2c4 */ Vec3 mUnk_2c4;
    /* 2d0 */ Vec3 mUnk_2d0;
    /* 2dc */ Vec3 mUnk_2dc;
    /* 2e8 */ Vec3 mUnk_2e8;
    /* 2f4 */ Vec3 mUnk_2f4[6];
    /* 33c */ Vec3 mUnk_33c;
    /* 348 */ Vec3 mUnk_348[2];
    /* 360 */ Vec3 mUnk_360;
    /* 36c */ Vec3 mUnk_36c;
    /* 378 */ Vec3 mUnk_378;
    /* 384 */ Vec3 mUnk_384;
    /* 390 */ Vec3 mUnk_390;
    /* 39c */ Vec3 mUnk_39c;
    /* 3a8 */ Vec3 mUnk_3a8;
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ Vec3 mUnk_3c0[4];
    /* 3f0 */ Vec3 mUnk_3f0[2];
    /* 408 */ s32 pad_408[6];
    /* 420 */ Vec3 mUnk_420;
    /* 42c */ s32 pad_42c[9];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ u8 pad_458[0x8];
    /* 460 */ s32 mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 pad_480[1];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ Vec3 mUnk_490;
    /* 49c */ MtxFx43 mUnk_49c;
    /* 4cc */ MtxFx43 mUnk_4cc;
    /* 4fc */ MtxFx43 mUnk_4fc;
    /* 52c */ MtxFx43 mUnk_52c;
    /* 55c */ MtxFx43 mUnk_55c;
    /* 58c */ u8 pad_58c[0xc0];
    /* 64c */ MtxFx43 mUnk_64c;
    /* 67c */ MtxFx43 mUnk_67c;
    /* 6ac */ MtxFx43 mUnk_6ac;
    /* 6dc */ MtxFx43 mUnk_6dc;
    /* 70c */ MtxFx43 mUnk_70c;
    /* 73c */ MtxFx43 mUnk_73c;
    /* 76c */ MtxFx43 mUnk_76c;
    /* 79c */ MtxFx43 mUnk_79c;
    /* 7cc */ u8 pad_7cc[0x4c];
    /* 818 */ s32 mUnk_818;
    /* 81c */ s16 mUnk_81c[7];
    /* 82a */ s8 mUnk_82a[7];
    /* 831 */ s8 mUnk_831[7];
    /* 838 */ s8 mUnk_838[7];
    /* 83f */ s8 mUnk_83f[7];
    /* 846 */ s16 mUnk_846[7];
    /* 854 */ Vec3 mUnk_854[7];
    /* 8a8 */ Vec3 mUnk_8a8[7];
    /* 8fc */ struct Unk020138fcB *mUnk_8fc[7];
    /* 918 */ s32 mUnk_918;
    /* 91c */ s32 mUnk_91c;
    /* 920 */ s32 mUnk_920;
    /* 924 */ s32 mUnk_924;
    /* 928 */ Vec3 mUnk_928;
    /* 934 */ Vec3 mUnk_934;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ void *mUnk_94c;
    /* 950 */ s32 pad_950[3];
    /* 95c */ struct Unk0208a2b4 mUnk_95c;
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk020208f4E {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020208f4F {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4G {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4H {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unk0203535cB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

struct Unk02041bfc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0204386cB {
    /* 0 */ u8 mUnk_00[20][0x13c];
};

struct Unk0204386cC {
    /* 0 */ u8 mUnk_00[20][0x40];
};

struct Unk020737fc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02074364B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02074364B *mUnk_10;
};

struct Unk02083e9cC {
    union {
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        /* 0 */ struct Unk02081174 *mUnk_00B;
    };
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk02081174 *mUnk_08;
};

struct Unk02083e9cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02081380 **mUnk_04;
    union {
        /* 8 */ s32 mUnk_08;
        struct {
            /* 8 */ u32 mUnk_08_0 : 1;
            /* 8 */ u32 mUnk_08_1 : 1;
        };
    };
};

struct Unk02081174 {
    /* 00 */ struct Unk02081174 *mUnk_00;
    /* 04 */ struct Unk02081174 *mUnk_04;
    /* 08 */ struct Unk02083e9cC mUnk_08;
    /* 14 */ struct Unk02083e9cD mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 pad_48[1];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 pad_5d[0xf];
    /* 6c */ s32 (*mUnk_6c)();
};

struct Unk02081380 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x22];
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u16 mUnk_38;
};

struct Unk0208ad24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ struct NNSSndSeqPlayer *mUnk_18[3];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[1];
};

struct Unk020c8068B {
    /* 0 */ u8 mUnk_00[0xc];
};

struct Unk020c93d4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ NNSG3dRenderObj *mUnk_14;
    /* 18 */ struct Unk020c93d4B *mUnk_18;
    /* 1c */ NNSG3dResTex *mUnk_1c;
};

struct Unk020c93d4B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk020c93d4C *mUnk_08;
};

struct Unk020c93d4C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unk020ca530 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ca530 *mUnk_08;
    /* 0c */ struct Unk020ca530 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[0x30];
    /* 78 */ struct Unk021249c8 *mUnk_78[12];
    /* a8 */ struct Unk021249c8 *mUnk_a8;
};

struct Unk020d9938C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
    /* 8 */ u8 (*mUnk_08)[0x13c];
    /* c */ u8 (*mUnk_0c)[0x40];
    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
};

struct Unk020ca148 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210efa4B {
    /* 00 */ struct Unk020ca3a8 *mUnk_00;
    /* 04 */ NNSG3dRenderObj mUnk_04;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
    /* 5c */ struct Unk020ca148 *mUnk_5c;
    /* 60 */ MtxFx43 *mUnk_60;
};

struct Unk021249c8 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ struct Unk021249c8 *mUnk_08;
    /* 00c */ struct Unk021249c8 *mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ void (*mUnk_14)();
    /* 018 */ void (*mUnk_18)();
    /* 01c */ struct Unk0210efa4B *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ MtxFx43 mUnk_3c;
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unk020c93d4 *mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ u16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ s16 mUnk_88;
    /* 08a */ s16 mUnk_8a;
    /* 08c */ struct Unk02041bfc mUnk_8c;
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[3];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x18];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 mUnk_130[0x32];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 pad_17c[3];
    /* 188 */ s32 mUnk_188;
    /* 18c */ struct Unk021249c8 *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ s32 pad_1d4[6];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ s32 pad_1fc[1];
    /* 200 */ s32 (*mUnk_200)();
    /* 204 */ s32 pad_204[1];
    /* 208 */ s32 (*mUnk_208)();
    /* 20c */ s32 pad_20c[2];
    /* 214 */ void *mUnk_214;
};

struct Unk0214da7c {
    /* 00 */ s32 pad_00[5];
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk0200cfc8Z *mUnk_18;
    /* 1c */ struct Unk0200cfc8X *mUnk_1c;
    /* 20 */ struct Unk0200c488 *mUnk_20;
};

struct Unk020208f4K {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12[0xb];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk020cd6bc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020d0298 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020d0304 {
    /* 0 */ struct Unk020d0298 mUnk_00;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020d0010 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk02027f7cD {
    /* 00 */ struct Unk020d0304 mUnk_00;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10[8];
};

struct Unk020cf098 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 mUnk_03;
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 mUnk_10[4];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x3];
    /* 018 */ s16 mUnk_18[0x12];
    /* 03c */ s16 mUnk_3c[10];
    /* 050 */ s16 mUnk_50[11];
    /* 066 */ u16 mUnk_66;
    /* 068 */ s16 mUnk_68;
    /* 06a */ s16 mUnk_6a;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ s8 mUnk_6e;
    /* 06f */ s8 mUnk_6f;
    /* 070 */ s16 mUnk_70;
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mUnk_74;
    /* 075 */ u8 mUnk_75;
    /* 076 */ u16 mUnk_76;
    /* 078 */ u16 mUnk_78[8];
    /* 088 */ s16 mUnk_88;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ u8 pad_8b[0x5];
    /* 090 */ struct Unk020208f4K mUnk_90[0x14];
    /* 540 */ s32 mUnk_540[0x40];
    union {
        struct {
            /* 640 */ struct Unk020d0298 mUnk_640;
            /* 648 */ u16 mUnk_648;
            /* 64a */ u16 mUnk_64a;
        };
        /* 640 */ struct Unk020d0304 mUnk_640B;
    };
    /* 64c */ u16 mUnk_64c;
    /* 64e */ u16 mUnk_64e;
    /* 650 */ struct Unk02027f7cD mUnk_650[16];
    /* 7d0 */ struct Unk020d0010 mUnk_7d0;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ struct Unk020d0010 mUnk_7d8;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ struct Unk020d0010 mUnk_7e0;
    /* 7e6 */ u8 pad_7e6[0x2];
    /* 7e8 */ u16 mUnk_7e8[8];
    /* 7f8 */ struct Unk020cd6bc mUnk_7f8;
    /* 80c */ u8 pad_80c[0x28];
    /* 834 */ struct Unk020cd6bc mUnk_834;
    /* 848 */ struct Unk020cd6bc mUnk_848;
};

struct Unk0214da84 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s8 mUnk_04;
    /* 0005 */ s8 mUnk_05;
    /* 0006 */ s8 mUnk_06;
    /* 0007 */ s8 mUnk_07;
    /* 0008 */ s8 mUnk_08;
    /* 0009 */ s8 mUnk_09;
    /* 000a */ s8 mUnk_0a;
    /* 000b */ s8 mUnk_0b;
    /* 000c */ s8 mUnk_0c;
    /* 000d */ s8 mUnk_0d;
    /* 000e */ s8 mUnk_0e;
    /* 000f */ s8 mUnk_0f;
    /* 0010 */ s8 mUnk_10;
    /* 0011 */ s8 mUnk_11;
    /* 0012 */ s8 mUnk_12;
    /* 0013 */ s8 mUnk_13;
    /* 0014 */ s8 mUnk_14;
    /* 0015 */ s8 mUnk_15;
    /* 0016 */ s8 mUnk_16[3];
    /* 0019 */ s8 mUnk_19[3];
    /* 001c */ s8 mUnk_1c[4];
    /* 0020 */ s16 mUnk_20;
    /* 0022 */ u16 mUnk_22;
    /* 0024 */ u16 mUnk_24;
    /* 0026 */ u16 mUnk_26;
    /* 0028 */ u16 mUnk_28;
    /* 002a */ u16 mUnk_2a;
    /* 002c */ s16 mUnk_2c;
    /* 002e */ s16 mUnk_2e;
    /* 0030 */ s16 mUnk_30;
    /* 0032 */ s16 mUnk_32;
    /* 0034 */ s16 mUnk_34;
    /* 0036 */ s16 mUnk_36;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u16 mUnk_3a;
    /* 003c */ u16 mUnk_3c;
    /* 003e */ u8 pad_3e[0x2];
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ struct Unk020c7c48W *mUnk_48[3];
    /* 0054 */ struct Unk0200cf88 *mUnk_54[3];
    /* 0060 */ void *mUnk_60;
    /* 0064 */ struct Unk020dc250 *mUnk_64;
    /* 0068 */ Vec3 mUnk_68;
    /* 0074 */ Vec3 mUnk_74;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ Vec3 mUnk_8c;
    /* 0098 */ s32 mUnk_98;
    /* 009c */ void *mUnk_9c;
    /* 00a0 */ void *mUnk_a0;
    /* 00a4 */ s32 mUnk_a4[64];
    /* 01a4 */ struct Unk020cf098 mUnk_1a4[3];
    /* 1ab8 */ struct Unk0204386cB mUnk_1ab8[3];
    /* 64c8 */ struct Unk0204386cC mUnk_64c8[3];
    /* 73c8 */ s32 mUnk_73c8;
    /* 73cc */ s32 mUnk_73cc;
    /* 73d0 */ s32 mUnk_73d0;
    /* 73d4 */ s32 mUnk_73d4;
    /* 73d8 */ s32 mUnk_73d8;
    /* 73dc */ s32 mUnk_73dc;
    /* 73e0 */ struct Unk02081174 *mUnk_73e0;
    /* 73e4 */ struct Unk020208f4E *mUnk_73e4;
    /* 73e8 */ u8 pad_73e8[0x8];
    /* 73f0 */ struct Unk020208f4F *mUnk_73f0;
    /* 73f4 */ struct Unk020208f4G *mUnk_73f4;
    /* 73f8 */ struct Unk020208f4H *mUnk_73f8;
    /* 73fc */ u8 pad_73fc[0x8];
    /* 7404 */ NNSG3dResFileHeader *mUnk_7404;
    /* 7408 */ struct Unk020ca3a8 *mUnk_7408;
    /* 740c */ struct Unk021249c8 *mUnk_740c[3];
    /* 7418 */ NNSG3dResFileHeader *mUnk_7418;
    /* 741c */ struct Unk020ca3a8 *mUnk_741c;
    /* 7420 */ struct Unk0203e1d4 *mUnk_7420;
};

struct Unk02159e7cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct Unk020d9938C mUnk_20;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x12];
    /* 48 */ u16 mUnk_48;
};

extern struct Unk02159e7cB *data_02159e7c;

struct Unk020138fcB;
struct Unk0200cf88;
struct Unk0200e1b4;
struct Unk0200e790;
struct Unk0202517c;
struct Unk0202a610;
struct Unk0202f6e8;
struct Unk0203560cB;
struct Unk02036164B;
struct Unk0206ab00;
struct Unk0208a56cZ;
struct Unk020aba98B;
struct Unkov003_02191cf4Z;
struct Unkov003_0219299cY;
struct Unkov003_0219299cZ;
struct Unkov003_02196f4c;

struct Unk0200e1b4 {
    /* 00 */ u8 pad_00[0xfc];
    /* fc */ u16 mUnk_fc;
};

struct Unk0200e790 {
    /* 000 */ u8 pad_00[0xac];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x9b];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ u8 pad_164[0x28];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unkov003_0219299cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_0219299cY {
    /* 0 */ struct Unkov003_0219299cZ mUnk_00;
};

struct Unk0202517c {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0xb];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xa1];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s32 pad_164[13];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ s32 pad_1ec[29];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ s32 pad_284[76];
    /* 3b4 */ Vec3 mUnk_3b4;
};

struct Unkov003_02196f4c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unk0202a610 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x6];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ s16 mUnk_96;
    /* 098 */ u8 pad_98[0x18];
    /* 0b0 */ Vec3 mUnk_b0;
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x4];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ u8 pad_d0[0x8];
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u8 pad_dc[0x8];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161[0xb3];
    /* 214 */ struct Unk020aba98B *mUnk_214;
};

struct Unk0202f6e8 {
    /* 000 */ u8 pad_00[0xa3];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
};

struct Unkov003_02191cf4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0203560cB {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ s16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 pad_9a[0xa];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xa];
    /* b0 */ Vec3 mUnk_b0;
    /* bc */ Vec3 mUnk_bc;
    /* c8 */ s32 pad_c8[6];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 pad_e4[5];
    /* f8 */ s32 mUnk_f8;
};

struct Unk02036164B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ Vec3 mUnk_08;
};

struct Unk0208a56cZ {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x8];
    /* 12 */ s16 mUnk_12[12];
    /* 2a */ u16 mUnk_2a;
};

struct Unk020aba98B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk0200cf88;
struct Unk0200e790;
struct Unk0200e890;
struct Unk0200eb88;
struct Unk0200ec10;
struct Unk020351a0;
struct Unk02035780;
struct Unk0206ab00;
struct Unkov004_021638e0B;

struct Unkov004_021638e0B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unk0200e890 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x4];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x3];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x6];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xa];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x38];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x4a];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x8];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x6c];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0x10];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ struct Unkov004_021638e0B mUnk_26c;
    /* 278 */ struct Unkov004_021638e0B mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_021638e0B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x64];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u8 pad_470[0x14];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unk0200eb88 {
    /* 000 */ u8 pad_00[0xa0];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x67];
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x162];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

struct Unk0200ec10 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x17];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x65];
    /* 106 */ u16 mUnk_106;
    /* 108 */ u8 pad_108[0x164];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

struct Unk020351a0 {
    /* 00 */ u8 pad_00[0x8b];
    /* 8b */ s8 mUnk_8b;
    /* 8c */ u8 pad_8c[0x5e];
    /* ea */ s16 mUnk_ea;
    /* ec */ u8 pad_ec[0x2];
    /* ee */ s16 mUnk_ee;
};

struct Unk0200cf88;
struct Unk0200faecZ;
struct Unk0206ab00;

struct Unk0200faecZ {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ Vec3 mUnk_08;
};

struct Unk0200cf88;

struct Unk02039708Z;

struct Unk0200cf88;

struct Unk0200cf88;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020814a8;
struct Unk020814a8B;
struct Unk02085b48Y;
struct Unk02111fc4;
struct Unk021444acB;
struct Unk0215a070;
struct ParticleResource;
struct ParticleTexture;

struct Unk020814a8 {
    /* 0 */ struct Unk020814a8B *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x8];
};

struct Unk020814a8B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ u8 mUnk_20[0x4];
};

struct Unk02085b48Y {
    /* 0 */ struct Unk02081174 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk021444acB {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk02085b48Y mUnk_04;
};

struct Unk02111fc4 {
    /* 00 */ struct Unk0215a070 *mUnk_00;
    /* 04 */ struct Unk02081174 *mUnk_04;
    /* 08 */ struct Unk0207d42cB **mUnk_08;
    /* 0c */ struct Unk02081174 *mUnk_0c;
};

struct Unk0215a070 {
    /* 00 */ struct Unk021444acB mUnk_00;
    /* 0c */ struct Unk02085b48Y mUnk_0c;
    /* 14 */ struct Unk02085b48Y mUnk_14;
    /* 1c */ struct ParticleResource *mUnk_1c;
    /* 20 */ struct ParticleTexture *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02081174 *mUnk_34;
    /* 38 */ u8 *mUnk_38;
};

extern s32 (*data_021384f8[])();
extern s32 (*data_02138504[])();
extern struct Unk02111fc4 *data_0215a070;

struct Unk0200cf88;

struct Unk0200cf88;

struct Unk0200cf88;
struct Unk020138fcB;
struct Unk0200cf88;
struct Unk0202a610;
