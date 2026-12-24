#include "code_020682a4.h"
#include "code_02067c84.h"

// non-matching: size: 12 bytes smaller (0x1d0 vs 0x1dc); 51 words differ (first +0x8)
s32 func_020682a4(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0 > 0) {
        if (a1 > 0) {
            if (a1 > a0) {
                v1 = a0;
                v2 = 0;
                v3 = 1;
            } else {
                if (a1 >= a0) {
                    return 0xc91;
                }
                v1 = a1;
                a1 = a0;
                v2 = 0x1922;
                v3 = 0;
            }
        } else {
            if (a1 >= 0) {
                return 0x1922;
            }
            a1 = -a1;
            if (a1 < a0) {
                v1 = a1;
                a1 = a0;
                v2 = 0x1922;
                v3 = 1;
            } else {
                if (a1 <= a0) {
                    return 0x25b3;
                }
                v1 = a0;
                v2 = 0x3244;
                v3 = 0;
            }
        }
    } else {
        if (a0 >= 0) {
            return a1 >= 0 ? 0 : 0x3244;
        }
        v4 = -a0;
        if (a1 < 0) {
            a1 = -a1;
            if (a1 > v4) {
                v1 = v4;
                v2 = 0xffffcdbc;
                v3 = 1;
            } else {
                if (a1 >= v4) {
                    return 0xffffda4d;
                }
                v1 = a1;
                a1 = v4;
                v2 = 0xffffe6de;
                v3 = 0;
            }
        } else {
            if (a1 <= 0) {
                return 0xffffe6de;
            }
            if (a1 < v4) {
                v1 = a1;
                a1 = v4;
                v2 = 0xffffe6de;
                v3 = 1;
            } else {
                if (a1 <= v4) {
                    return -0xc91;
                }
                v2 = 0;
                v1 = v4;
                v3 = 0;
            }
        }
    }
    if (a1 == 0) {
        return 0;
    }
    if (v3 != 0) {
        return (s16) (v2 + data_02128e64[func_02067ca0(v1, a1) >> 5]);
    }
    return (s16) (v2 - data_02128e64[func_02067ca0(v1, a1) >> 5]);
}
