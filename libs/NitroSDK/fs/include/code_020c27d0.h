#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "scan_text_random.h"

struct DogObject;
struct FieldCamera;
struct ItemObject;
struct DogShowCamera;

extern s32 data_02140bcc;
extern s32 data_02140bd0;
extern s32 data_02140bd4;
extern s32 data_02140bd8;
extern s32 data_02140bdc;
extern s32 data_02140be0;
extern s32 data_02140be4;
extern s32 data_02140be8;
extern s32 data_02140bec;
extern s32 data_02140bf0;
extern s32 data_02140bf4;
extern s32 data_02140bf8;
extern s32 data_02140bfc;
extern s32 data_02140c00;
extern s32 data_02140c04;
extern s32 data_02140c08;
extern s32 data_02140c0c;
extern s32 data_02140c10;

void func_020c27d0(struct ItemObject *a0);
void func_020c2890(struct ItemObject *a0);
void NopRemoveItemBoxItem(struct ItemObject *item);
void func_020c2a3c(struct ItemObject *a0, s32 *a1);
void func_020c2a4c(struct ItemObject *a0, s32 *a1);
void func_020c2a5c(struct ItemObject *a0, s32 *a1, s32 a2);
s32 func_020c2b08(struct DogObject *a0);
s32 func_020c2b8c(s16 a0);
void func_020c2be8(MtxFx43 *a0, const void *a1, s32 a2);
void func_020c2c3c(Vec3 *a0, s32 a1);
void func_020c2cd0(void *a0, s32 a1);
void func_020c2ce4(void *a0, struct FieldCamera *a1);
void NopInitWalkMeetCamera();
void func_020c2d14(struct DogShowCamera *a0, s32 a1);
void func_020c2d2c(struct DogShowCamera *a0, struct FieldCamera *a1);
void func_020c2ea8(struct DogShowCamera *a0, struct FieldCamera *a1);
void func_020c2fec(struct DogShowCamera *a0, s32 a1);

static inline s32 func_020c2fec_inline(s32 a0, s32 a1) {
    s32 v1;

    v1 = ((s32) rand() << 12) / 0x7fff;
    return a0 + MulFixedRounded_inline(a1 - a0, v1);
}
