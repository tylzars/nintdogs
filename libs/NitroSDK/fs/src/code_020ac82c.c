#include "code_020ac82c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02038ce8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020ab418.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "matrix_4x3_basic_2.h"

const s16 data_02128864[768] = {
    -2276,  0xd4e,  -2270, 0xd51,  -2265, 0xd55,  -2260, 0xd58,  -2255, 0xd5c,  -2249, 0xd5f,  -2244, 0xd62,  -2239,
    0xd66,  -2234,  0xd69, -2228,  0xd6d, -2223,  0xd70, -2218,  0xd74, -2213,  0xd77, -2207,  0xd7a, -2202,  0xd7e,
    -2197,  0xd81,  -2191, 0xd85,  -2186, 0xd88,  -2181, 0xd8b,  -2175, 0xd8f,  -2170, 0xd92,  -2165, 0xd95,  -2159,
    0xd99,  -2154,  0xd9c, -2149,  0xd9f, -2143,  0xda2, -2138,  0xda6, -2133,  0xda9, -2127,  0xdac, -2122,  0xdb0,
    -2117,  0xdb3,  -2111, 0xdb6,  -2106, 0xdb9,  -2100, 0xdbc,  -2095, 0xdc0,  -2090, 0xdc3,  -2084, 0xdc6,  -2079,
    0xdc9,  -2073,  0xdcc, -2068,  0xdd0, -2062,  0xdd3, -2057,  0xdd6, -2052,  0xdd9, -2046,  0xddc, -2041,  0xddf,
    -2035,  0xde3,  -2030, 0xde6,  -2024, 0xde9,  -2019, 0xdec,  -2013, 0xdef,  -2008, 0xdf2,  -2002, 0xdf5,  -1997,
    0xdf8,  -1992,  0xdfb, -1986,  0xdfe, -1981,  0xe01, -1975,  0xe04, -1970,  0xe07, -1964,  0xe0a, -1958,  0xe0d,
    -1953,  0xe10,  -1947, 0xe13,  -1942, 0xe16,  -1936, 0xe19,  -1931, 0xe1c,  -1925, 0xe1f,  -1920, 0xe22,  -1914,
    0xe25,  -1909,  0xe28, -1903,  0xe2b, -1898,  0xe2e, -1892,  0xe31, -1886,  0xe34, -1881,  0xe37, -1875,  0xe3a,
    -1870,  0xe3c,  -1864, 0xe3f,  -1858, 0xe42,  -1853, 0xe45,  -1847, 0xe48,  -1842, 0xe4b,  -1836, 0xe4d,  -1830,
    0xe50,  -1825,  0xe53, -1819,  0xe56, -1813,  0xe59, -1808,  0xe5b, -1802,  0xe5e, -1797,  0xe61, -1791,  0xe64,
    -1785,  0xe66,  -1780, 0xe69,  -1774, 0xe6c,  -1768, 0xe6f,  -1763, 0xe71,  -1757, 0xe74,  -1751, 0xe77,  -1746,
    0xe79,  -1740,  0xe7c, -1734,  0xe7f, -1729,  0xe81, -1723,  0xe84, -1717,  0xe87, -1711,  0xe89, -1706,  0xe8c,
    -1700,  0xe8f,  -1694, 0xe91,  -1689, 0xe94,  -1683, 0xe96,  -1677, 0xe99,  -1671, 0xe9b,  -1666, 0xe9e,  -1660,
    0xea1,  -1654,  0xea3, -1648,  0xea6, -1643,  0xea8, -1637,  0xeab, -1631,  0xead, -1625,  0xeb0, -1620,  0xeb2,
    -1614,  0xeb5,  -1608, 0xeb7,  -1602, 0xeba,  -1596, 0xebc,  -1591, 0xebf,  -1585, 0xec1,  -1579, 0xec3,  -1573,
    0xec6,  -1567,  0xec8, -1562,  0xecb, -1556,  0xecd, -1550,  0xecf, -1544,  0xed2, -1538,  0xed4, -1533,  0xed6,
    -1527,  0xed9,  -1521, 0xedb,  -1515, 0xedd,  -1509, 0xee0,  -1503, 0xee2,  -1498, 0xee4,  -1492, 0xee7,  -1486,
    0xee9,  -1480,  0xeeb, -1474,  0xeee, -1468,  0xef0, -1462,  0xef2, -1457,  0xef4, -1451,  0xef7, -1445,  0xef9,
    -1439,  0xefb,  -1433, 0xefd,  -1427, 0xeff,  -1421, 0xf02,  -1415, 0xf04,  -1409, 0xf06,  -1404, 0xf08,  -1398,
    0xf0a,  -1392,  0xf0c, -1386,  0xf0e, -1380,  0xf11, -1374,  0xf13, -1368,  0xf15, -1362,  0xf17, -1356,  0xf19,
    -1350,  0xf1b,  -1344, 0xf1d,  -1338, 0xf1f,  -1332, 0xf21,  -1327, 0xf23,  -1321, 0xf25,  -1315, 0xf27,  -1309,
    0xf29,  -1303,  0xf2b, -1297,  0xf2d, -1291,  0xf2f, -1285,  0xf31, -1279,  0xf33, -1273,  0xf35, -1267,  0xf37,
    -1261,  0xf39,  -1255, 0xf3b,  -1249, 0xf3d,  -1243, 0xf3f,  -1237, 0xf41,  -1231, 0xf43,  -1225, 0xf45,  -1219,
    0xf46,  -1213,  0xf48, -1207,  0xf4a, -1201,  0xf4c, -1195,  0xf4e, -1189,  0xf50, -1183,  0xf51, -1177,  0xf53,
    -1171,  0xf55,  -1165, 0xf57,  -1159, 0xf59,  -1153, 0xf5a,  -1147, 0xf5c,  -1141, 0xf5e,  -1135, 0xf60,  -1129,
    0xf61,  -1123,  0xf63, -1117,  0xf65, -1111,  0xf67, -1105,  0xf68, -1099,  0xf6a, -1092,  0xf6c, -1086,  0xf6d,
    -1080,  0xf6f,  -1074, 0xf71,  -1068, 0xf72,  -1062, 0xf74,  -1056, 0xf76,  -1050, 0xf77,  -1044, 0xf79,  -1038,
    0xf7a,  -1032,  0xf7c, -1026,  0xf7d, -1020,  0xf7f, -1014,  0xf81, -1007,  0xf82, -1001,  0xf84, -995,   0xf85,
    -989,   0xf87,  -983,  0xf88,  -977,  0xf8a,  -971,  0xf8b,  -965,  0xf8d,  -959,  0xf8e,  -953,  0xf90,  -946,
    0xf91,  -940,   0xf93, -934,   0xf94, -928,   0xf95, -922,   0xf97, -916,   0xf98, -910,   0xf9a, -904,   0xf9b,
    -897,   0xf9c,  -891,  0xf9e,  -885,  0xf9f,  -879,  0xfa1,  -873,  0xfa2,  -867,  0xfa3,  -861,  0xfa5,  -854,
    0xfa6,  -848,   0xfa7, -842,   0xfa8, -836,   0xfaa, -830,   0xfab, -824,   0xfac, -818,   0xfae, -811,   0xfaf,
    -805,   0xfb0,  -799,  0xfb1,  -793,  0xfb3,  -787,  0xfb4,  -781,  0xfb5,  -774,  0xfb6,  -768,  0xfb7,  -762,
    0xfb8,  -756,   0xfba, -750,   0xfbb, -744,   0xfbc, -737,   0xfbd, -731,   0xfbe, -725,   0xfbf, -719,   0xfc0,
    -713,   0xfc2,  -706,  0xfc3,  -700,  0xfc4,  -694,  0xfc5,  -688,  0xfc6,  -682,  0xfc7,  -675,  0xfc8,  -669,
    0xfc9,  -663,   0xfca, -657,   0xfcb, -651,   0xfcc, -644,   0xfcd, -638,   0xfce, -632,   0xfcf, -626,   0xfd0,
    -620,   0xfd1,  -613,  0xfd2,  -607,  0xfd3,  -601,  0xfd4,  -595,  0xfd5,  -589,  0xfd5,  -582,  0xfd6,  -576,
    0xfd7,  -570,   0xfd8, -564,   0xfd9, -557,   0xfda, -551,   0xfdb, -545,   0xfdc, -539,   0xfdc, -533,   0xfdd,
    -526,   0xfde,  -520,  0xfdf,  -514,  0xfe0,  -508,  0xfe0,  -501,  0xfe1,  -495,  0xfe2,  -489,  0xfe3,  -483,
    0xfe3,  -476,   0xfe4, -470,   0xfe5, -464,   0xfe6, -458,   0xfe6, -451,   0xfe7, -445,   0xfe8, -439,   0xfe8,
    -433,   0xfe9,  -426,  0xfea,  -420,  0xfea,  -414,  0xfeb,  -408,  0xfec,  -401,  0xfec,  -395,  0xfed,  -389,
    0xfed,  -383,   0xfee, -376,   0xfef, -370,   0xfef, -364,   0xff0, -358,   0xff0, -351,   0xff1, -345,   0xff1,
    -339,   0xff2,  -333,  0xff2,  -326,  0xff3,  -320,  0xff3,  -314,  0xff4,  -308,  0xff4,  -301,  0xff5,  -295,
    0xff5,  -289,   0xff6, -283,   0xff6, -276,   0xff7, -270,   0xff7, -264,   0xff8, -257,   0xff8, -251,   0xff8,
    -245,   0xff9,  -239,  0xff9,  -232,  0xff9,  -226,  0xffa,  -220,  0xffa,  -214,  0xffa,  -207,  0xffb,  -201,
    0xffb,  -195,   0xffb, -188,   0xffc, -182,   0xffc, -176,   0xffc, -170,   0xffc, -163,   0xffd, -157,   0xffd,
    -151,   0xffd,  -144,  0xffd,  -138,  0xffe,  -132,  0xffe,  -126,  0xffe,  -119,  0xffe,  -113,  0xffe,  -107,
    0xfff,  -101,   0xfff, -94,    0xfff, -88,    0xfff, -82,    0xfff, -75,    0xfff, -69,    0xfff, -63,    0x1000,
    -57,    0x1000, -50,   0x1000, -44,   0x1000, -38,   0x1000, -31,   0x1000, -25,   0x1000, -19,   0x1000, -13,
    0x1000, -6,     0x1000};

s32 data_0213ea30 = 0x29;
s32 data_0213ea34 = 0x52;
s32 data_0213ea64 = 8;
s32 data_0213ea68 = 0x29;
s32 data_0213ea70 = 0xe66;
s32 data_0213ea78 = 0x7b;
s32 data_0213ea7c = 0x81;
s32 data_0213ea80 = 0x19a;
s32 data_0213ea84 = 0xccd;
s32 data_0213ea88 = 0x4cd;
s16 data_02155604;
s16 data_02155608;
s32 data_02155614;
s32 data_02155618;

static inline s32 func_020acf4c_inline(s32 a0, s32 a1) {
    return a0 > a1 ? a1 : a0;
}

static inline void func_020acf4c_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_020acf4c(struct Unk020abcfc *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;
    struct Unk020ac97c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02124e64 *v10;
    s64 v11;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + v1->mUnk_0c;
    if (data_02155604 == 0) {
        v2 = FX_Sqrt(
            (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 +
                    0x800) >>
                   12) +
            (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 +
                    0x800) >>
                   12));
        if (v2 <= 0) {
            v2 = -v2;
        }
        v5 = v2;
        v3 = (s32) (((s64) data_0213ea80 * v2 + 0x800) >> 12);
        if (v3 > data_0213ea7c) {
            v3 = data_0213ea7c;
        }
        v4 = (s32) (((s64) a0->mUnk_b0.mUnk_18.mUnk_10 * 0x1000 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v6 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        v7 = (s32) (((s64) data_0213ea78 * v5 + 0x800) >> 12);
        func_020acf4c_inline2(&b0, a0->mUnk_b0.mUnk_18.mUnk_0c, a0->mUnk_b0.mUnk_18.mUnk_10,
                              a0->mUnk_b0.mUnk_18.mUnk_14);
        b0.y = 0;
        b0.x = (s32) (((s64) b0.x * v7 + 0x800) >> 12);
        v8 = (s32) (((s64) b0.y * v7 + 0x800) >> 12);
        v9 = (s32) (((s64) b0.z * v7 + 0x800) >> 12);
        b0.z = v9;
        b0.y = v8;
        VEC_Add((Vec3 *) &a0->mUnk_b0, &b0, (Vec3 *) &a0->mUnk_b0);
        v8 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        if (v8 > v6) {
            v9 = v6 - VEC_Mag(&b0) * 20 / 100;
            if (v9 < 0) {
                v9 = 0;
            }
            v9 = func_02067ca0(v9, v8);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * v9 + 0x800) >> 12);
        }
    }
    if (data_02155608 == 0) {
        v1->mUnk_00 += (s32) (((s64) (-data_02155618) * v1->mUnk_00 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 +
            (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 +
            (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + 0x800) >> 12);
        if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0) {
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 +
                (s32) (((s64) (-data_0213ea30) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + 0x800) >> 12);
        } else {
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 +
                (s32) (((s64) (-data_0213ea34) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + 0x800) >> 12);
        }
    }
    VEC_Add((Vec3 *) &a0->mUnk_b0.mUnk_0c, (Vec3 *) &a0->mUnk_b0, (Vec3 *) &a0->mUnk_b0.mUnk_0c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v4;
    b12.z = v3;
    func_01ff832c(-data_0213ea68, (Vec3 *) &a0->mUnk_b0, &b12, &b12);
    func_02006a20(&b12, &b12);
    v3 = FX_Sqrt((s32) (((s64) b12.x * b12.x + 0x800) >> 12) + (s32) (((s64) b12.z * b12.z + 0x800) >> 12));
    v4 = b12.y;
    if (v3 > 0x199) {
        v8 = func_02067ca0(v4, v3);
        if (v8 < v1->mUnk_04) {
            b12.y = (s32) (((s64) v3 * v1->mUnk_04 + 0x800) >> 12);
            func_02006a20(&b12, &b12);
        }
    }
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v4;
    b24.z = v3;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b36.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b36.y = v4;
    b36.z = v3;
    VEC_CrossProduct(&b24, &b12, &b36);
    func_02006a20(&b36, &b36);
    VEC_CrossProduct(&b12, &b36, &b24);
    func_02006a20(&b24, &b24);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    v10 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b36.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b36.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b36.z;
    v11 = ((s64) v1->mUnk_00 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b48, &b12, v10->mUnk_00[(u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1],
                  v10->mUnk_00[((u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1) + 1]);
    func_01ff810c(&a0->mUnk_b0.mUnk_18, &b48, &a0->mUnk_b0.mUnk_18);
}

void func_020acc6c(struct Unk020abcfc *a0) {
    struct Unk020ac97c *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0215a054 *v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    Vec3 *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    Vec3 *v26;
    struct Unk02124e64 *v27;
    s32 v28;
    s64 v29;
    struct Unk020a7fdc *v30;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    MtxFx43 b36;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213eaa0;
    if (data_02155608 == 0) {
        v2 = v1->mUnk_00;
        v3 = -data_02155618;
        v1->mUnk_00 = v2 + (s32) (((s64) v3 * v2 + 0x800) >> 12);
        v4 = &data_02155614;
        v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v6 = -*v4;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = v5 + (s32) (((s64) v6 * v5 + 0x800) >> 12);
        v7 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v8 = -*v4;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v7 + (s32) (((s64) v8 * v7 + 0x800) >> 12);
    }
    v9 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add((Vec3 *) v9, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v9);
    v10 = &b0;
    v11 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v12 = a0->mUnk_b0.mUnk_18.mUnk_10;
    v13 = (-data_0213ea68);
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.y = v12;
    b0.z = v11;
    func_01ff832c(v13, (Vec3 *) &a0->mUnk_b0, v10, v10);
    v14 = &b0;
    func_02006a20(v14, v14);
    v15 = b0.z;
    v16 = b0.x;
    v17 = FX_Sqrt((s32) (((s64) v16 * v16 + 0x800) >> 12) + (s32) (((s64) v15 * v15 + 0x800) >> 12));
    v18 = b0.y;
    if (v17 > 0x199) {
        v13 = func_02067ca0(v18, v17);
        if (v13 < v1->mUnk_04) {
            v20 = &b0;
            b0.y = (s32) (((s64) v17 * v1->mUnk_04 + 0x800) >> 12);
            func_02006a20(v20, v20);
        }
    }
    v21 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b12.y = v22;
    b12.z = v21;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b24.y = v24;
    b24.z = v23;
    VEC_CrossProduct(&b12, &b0, &b24);
    v25 = &b24;
    func_02006a20(v25, v25);
    VEC_CrossProduct(&b0, &b24, &b12);
    v26 = &b12;
    func_02006a20(v26, v26);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b12.z;
    v27 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b24.z;
    v28 = v1->mUnk_00;
    v29 = ((s64) v28 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b36, &b0, v27->mUnk_00[(u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1],
                  v27->mUnk_00[((u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v30 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v30, &b36, v30);
}

void func_020ac97c(struct Unk020abcfc *a0) {
    struct Unk020ac97c *v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0215a054 *v12;
    const s16 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    s32 v20;
    Vec3 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    Vec3 *v26;
    Vec3 *v27;
    struct Unk02124e64 *v28;
    s32 v29;
    s64 v30;
    struct Unk020a7fdc *v31;
    Vec3 b0;
    MtxFx43 b12;
    Vec3 b60;
    Vec3 b72;
    MtxFx43 b84;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213eaa0;
    v2 = &a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (data_02155608 == 0) {
        v3 = v1->mUnk_00;
        v4 = -data_02155618;
        v1->mUnk_00 = v3 + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v5 = &data_02155614;
        v6 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v7 = -*v5;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = v6 + (s32) (((s64) v7 * v6 + 0x800) >> 12);
        v8 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v9 = -*v5;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v8 + (s32) (((s64) v9 * v8 + 0x800) >> 12);
        v10 = -data_0213ea30;
        v11 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        *v2 = *v2 + (s32) (((s64) v10 * v11 + 0x800) >> 12);
    }
    v12 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add((Vec3 *) v12, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v12);
    v13 = data_02128864;
    v14 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v15 = v13[116];
    v16 = v13[117];
    v17 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.y = v17;
    b0.z = v14;
    MTX_RotY43_(&b12, v15, v16);
    v18 = &b0;
    func_01ff8058(v18, &b12, v18);
    v19 = (s32) (((s64) b0.x * 0xf33 + 0x800) >> 12);
    v20 = (s32) (((s64) b0.z * 0xf33 + 0x800) >> 12);
    b0.z = v20;
    b0.x = v19;
    v21 = &b0;
    func_02006a20(v21, v21);
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b60.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b60.y = v23;
    b60.z = v22;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v25 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b72.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b72.y = v25;
    b72.z = v24;
    VEC_CrossProduct(&b60, &b0, &b72);
    v26 = &b72;
    func_02006a20(v26, v26);
    VEC_CrossProduct(&b0, &b72, &b60);
    v27 = &b60;
    func_02006a20(v27, v27);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b60.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b60.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b60.z;
    v28 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b72.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b72.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b72.z;
    v29 = v1->mUnk_00;
    v30 = ((s64) v29 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b84, &b0, v28->mUnk_00[(u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1],
                  v28->mUnk_00[((u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v31 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v31, &b84, v31);
}

void func_020ac96c(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, -3);
}

void func_020ac8bc(struct Unk020ac8bc *a0, struct Unk020b1314V *a1) {
    struct Unk020ac8bcB *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_214;
    if (a0->mUnk_b4 < 0) {
        v2 = v1->mUnk_00;
        v3 = data_0213ea70;
        v1->mUnk_00 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    }
    if (v1->mUnk_08 != 1) {
        v1->mUnk_08 = 1;
        func_020b1314((struct Unk020b1314X *) a0, a1, data_0213ea88, data_0213ea84, 0);
    } else {
        func_020b1314((struct Unk020b1314X *) a0, a1, data_0213ea88, data_0213ea84, -1);
    }
    func_020dc688(0);
}

void func_020ac82c(struct Unk020ac82c *a0, Vec3 *a1) {
    struct Unk020ac82cB *v1;
    struct Unk020ac82cC *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &a0->mUnk_bc;
    v2 = a0->mUnk_214;
    VEC_Add((Vec3 *) v1, a1, (Vec3 *) v1);
    v3 = a0->mUnk_b0;
    v4 = data_0213ea64;
    a0->mUnk_b0 = v3 - (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v5 = a0->mUnk_b8;
    v6 = data_0213ea64;
    a0->mUnk_b8 = v5 - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v7 = v2->mUnk_0c;
    a0->mUnk_b4 = a0->mUnk_b4 + v7 / 2;
}
