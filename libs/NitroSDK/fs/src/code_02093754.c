#include "code_02093754.h"
#include "code_02093e00.h"
#include "code_02067c84.h"
#include "main/code_02092f14.h"

static inline void func_02093bc4_inline(s32 a0, u32 *a1, s32 *a2) {
    if (a0 >= 0x3fff) {
        (*a1)++;
    }
    if (a0 >= 0x7f58) {
        (*a2)++;
    }
}

s32 func_02093bc4(struct Unk02093bc4 *a0, s16 *a1, s32 a2) {
    s32 v18;
    s32 v2;
    s32 v21;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v5;
    s32 v12;
    s32 v14;
    s32 v13;
    s32 v17;
    u32 v11;
    s16 v23;
    s32 v25;
    s32 v28;

    v2 = 0;
    v6 = 1;
    v5 = 1;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ((u32) a2 < 0xfa0) {
        v5 = 3;
    } else if ((u32) a2 < 0x1f40) {
        v5 = 2;
    }
    v12 = func_02067ca0(a2, 0x30 / v5);
    v13 = a2 << 0xc;
    for (v14 = 0; v14 < v13 && v2 < 0x30; v14 += v12) {
        v18 = 0;
        v21 = 0;
        for (v17 = v14; v17 < v14 + v12; v17 += 0x1000) {
            v23 = a1[v17 >> 0xc];
            if (v23 < 0) {
                v23 = -v23;
                if (v23 > v21) {
                    v21 = v23;
                }
            } else if (v23 > v18) {
                v18 = v23;
            }
        }
        for (v25 = 0; v25 < v5 - 1; v25++) {
            v8 = (s16) (v8 + (s16) ((v18 - v8) / v5));
            v9 = (s16) (v9 + (s16) ((v21 - v9) / v5));
            a0->mUnk_04[v2] = v8;
            a0->mUnk_64[v2] = v9;
            v28 = v8 >= v9 ? v8 : v9;
            func_02093bc4_inline(v28, &v11, &v10);
            v2++;
        }
        a0->mUnk_04[v2] = v18;
        a0->mUnk_64[v2] = v21;
        v8 = v18;
        v9 = v21;
        if (v18 < v21) {
            v18 = v21;
        }
        func_02093bc4_inline(v18, &v11, &v10);
        v2++;
    }
    if (v11 > 0x18 && (u32) (v10 * 0x64) / v11 > 0x50) {
        v6 = 0;
    }
    a0->mUnk_00 = a2;
    return v6;
}

s32 func_02093b94(struct Unk021545d8 *a0, struct Unk021545d8 *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_02093760(a0->mUnk_14, a1->mUnk_14, &a1->mUnk_08);
    if (v2 > 0) {
        v1 = v2;
    }
    return v1;
}

static inline void func_02093760_inline(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s16 v1;

    if (a0 > a1) {
        v1 = a0 / a1;
    } else {
        v1 = a1 / a0;
    }
    if (v1 >= 5) {
        (*a2)++;
        if (v1 > 10) {
            v1 = v1 >= 30 ? 30 : v1;
            *a3 -= v1 - 10;
        }
    }
}

static inline void func_02093760_inline2(s32 *a0, s32 a1, s32 *a2, s32 *a3, s32 *a4, s32 *a5, s32 *a6) {
    (*a0)++;
    if (a1 != 0 && *a2 == a1 - 1) {
        *a3 += 2;
        (*a4)++;
    }
    if (*a5 > 10) {
        *a3 -= *a5 * 2;
    }
    if (*a6 < *a5) {
        *a6 = *a5;
    }
    *a2 = a1;
    *a5 = 0;
}

s32 func_02093760(struct Unk02093bc4 *a0, struct Unk02093bc4 *a1, s32 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v36;

    v2 = 0;
    for (v1 = -12; v1 < 12; v1 += 2) {
        v17 = 0;
        v4 = 0;
        v12 = 0;
        v6 = 0;
        v18 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v15 = 0;
        v14 = 0;
        if (v1 < 0) {
            v4 -= v1;
        }
        if (v1 > 0) {
            v12 += v1;
        }
        for (v16 = 0; v16 < 48 - (v1 < 0 ? -v1 : v1); v16++) {
            if (v1 + v16 >= 48) {
                continue;
            }
            v5 = a0->mUnk_04[v4++];
            v8 = a1->mUnk_04[v12++];
            v14 = v5 - v14;
            v13 = v5 - v8;
            if (v13 < 0) {
                v13 = -v13;
            }
            v20 = (v5 > v8 ? v5 : v8) / 4 + 2000;
            if (v13 < v20 ||
                (v13 < v20 + v14 && (v14 - (v8 - v15) >= 0 ? v14 - (v8 - v15) : -(v14 - (v8 - v15))) < 3200)) {
                func_02093760_inline2(&v6, v4, &v11, &v18, &v9, &v10, &v17);
            } else {
                func_02093760_inline(v5, v8, &v10, &v18);
                if (v9 > 4) {
                    v18 += v9;
                }
                v9 = 0;
            }
            v14 = v5;
            v15 = v8;
        }
        if (v9 > 4) {
            v18 += v9;
        }
        if (v10 > 10) {
            v18 -= v10 * 2;
        }
        v7 = v6 + v18;
        v23 = 0;
        v21 = 0;
        v22 = 0;
        v26 = 0;
        v27 = 0;
        v24 = 0;
        v25 = 0;
        v28 = 0;
        v31 = 0;
        v30 = 0;
        if (v1 < 0) {
            v21 -= v1;
        }
        if (v1 > 0) {
            v22 += v1;
        }
        for (v32 = 0; v32 < 48 - (v1 < 0 ? -v1 : v1); v32++) {
            if (v1 + v32 >= 48) {
                continue;
            }
            v33 = a0->mUnk_64[v21++];
            v34 = a1->mUnk_64[v22++];
            v30 = v33 - v30;
            v29 = v33 - v34;
            if (v29 < 0) {
                v29 = -v29;
            }
            v36 = (v33 > v34 ? v33 : v34) / 4 + 2000;
            if (v29 < v36 ||
                (v29 < v36 + v30 && (v30 - (v34 - v31) >= 0 ? v30 - (v34 - v31) : -(v30 - (v34 - v31))) < 3200)) {
                func_02093760_inline2(&v24, v21, &v28, &v25, &v26, &v27, &v23);
            } else {
                func_02093760_inline(v33, v34, &v27, &v25);
                if (v26 > 4) {
                    v25 += v26;
                }
                v26 = 0;
            }
            v30 = v33;
            v31 = v34;
        }
        if (v26 > 4) {
            v25 += v26;
        }
        if (v27 > 10) {
            v25 -= v27 * 2;
        }
        v3 = v24 + v25;
        v7 = func_02067ca0(v7 + v3, (48 - (v1 >= 0 ? v1 : -v1)) * 2);
        if (v7 > v2) {
            v2 = v7;
            *a2 = v1;
        }
    }
    return v2;
}

void func_02093754(struct Unk02093bc4 *a0, s16 *a1, s32 a2) {
    func_02092f14(a0, a1, a2);
}
