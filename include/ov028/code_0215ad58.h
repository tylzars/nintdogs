#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "wireless_library_init_and_messaging.h"
#include "file_archive_access.h"
#include "ov028/code_0215a0a0_ov028.h"

struct Unk020bd758;
struct Unk020bd9bc;
struct Unk020bd8fc;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0278;
struct Unk020c02d0;
struct Unkov028_0215bfa8;
struct Unkov028_0215bfb4;
struct Unkov028_0215c030;

extern const ParentParameter data_ov028_0215bf24;
extern UserGameInfo data_ov028_0215bfc0;
extern struct Unkov028_0215c030 *data_ov028_0215c030;

void func_ov028_0215ad58(void);
void func_ov028_0215ad8c(void);
s32 func_ov028_0215add8(void);
void func_ov028_0215ae28(struct Unkov028_0215bfa8 *a0, s32 a1);
void *func_ov028_0215ae44(void);
void func_ov028_0215ae88(s32 *a0, void *a1, s32 a2);
void func_ov028_0215af9c(void);
void func_ov028_0215afa0(struct Unk020bd758 *a0);
void func_ov028_0215b088(s32 a0);
void func_ov028_0215b0cc(struct Unk020bd8fc *a0);
void func_ov028_0215b180(struct Unk020be218 *a0);
void func_ov028_0215b2f4(struct Unk020bfbe8 *a0);
void func_ov028_0215b32c(struct Unk020bd9bc *a0);
void func_ov028_0215b4b4(struct Unk020bfe18 *a0);
void func_ov028_0215b650(void);
void func_ov028_0215b654(struct Unk020c0278 *a0);
void func_ov028_0215b684(struct Unk020c02d0 *a0);
void func_ov028_0215b6b4(void (*a0)());
void *func_ov028_0215b6c8(void (*a0)());
void func_ov028_0215b6dc(void *a0, u16 a1);
s32 func_ov028_0215b77c(void);
s32 func_ov028_0215b790(void);
s32 func_ov028_0215b7a4(void);
s32 func_ov028_0215b7ec(void);
s32 func_ov028_0215b7f8(void);
void func_ov028_0215b80c(void);
s32 func_ov028_0215b964(void);

static inline void SetJoyTestError(u16 error, u16 api) {
    if (data_ov028_0215c030->mUnk_28 == 1) {
        return;
    }
    data_ov028_0215c030->mUnk_28 = 1;
    data_ov028_0215c030->mUnk_24 = error;
    data_ov028_0215c030->mUnk_26 = api;
}

static inline void SetJoyTestResetPending(void) {
    if (data_ov028_0215c030->mUnk_2c == 0) {
        data_ov028_0215c030->mUnk_2c = 1;
    }
}

static inline u16 func_ov028_0215b32c_inline3(u16 a0) {
    s32 v1;
    u16 b0;

    v1 = func_020bfa64();
    if (v1 == 0x8000) {
        return 3;
    }
    if (v1 == 0) {
        return 0x15;
    }
    while (((1 << (a0 - 1)) & v1) == 0) {
        a0++;
        if (a0 > 0x10) {
            return 0x16;
        }
    }
    func_020bfa74((void (*)()) func_ov028_0215b32c, a0, &b0);
    return b0;
}

static inline void StartJoyTestChannelMeasure_inline(void) {
    u16 result;

    data_ov028_0215c030->mUnk_38 = 0;
    data_ov028_0215c030->mUnk_3a = 0x65;
    result = func_ov028_0215b32c_inline3(1);
    if (result == 0x16) {
        SetJoyTestError(result, 0x1e);
        return;
    }
    if (result == 2) {
        return;
    }
    SetJoyTestError(result, 0x1e);
}
