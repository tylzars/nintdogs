#include "main/code_020ed1e8.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct SceneHandlers data_0214480c = {0,
                                      'TEM_',
                                      '2D_I',
                                      (s32(*)()) func_020ed254,
                                      (s32(*)()) func_020ed248,
                                      (s32(*)()) func_020ed250,
                                      (s32(*)()) func_020ed24c,
                                      (s32(*)()) func_020ed244,
                                      (s32(*)()) func_020ed240,
                                      (s32(*)()) func_020ed23c,
                                      (s32(*)()) func_020ed208,
                                      (s32(*)()) func_020ed204,
                                      (s32(*)()) func_020ed1e8};

struct SceneHandlers data_021447d8 = {0,
                                      '----',
                                      'NULL',
                                      (s32(*)()) func_020ed270,
                                      (s32(*)()) func_020ed248,
                                      (s32(*)()) func_020ed250,
                                      (s32(*)()) func_020ed24c,
                                      (s32(*)()) func_020ed244,
                                      (s32(*)()) func_020ed240,
                                      (s32(*)()) func_020ed23c,
                                      (s32(*)()) func_020ed208,
                                      (s32(*)()) func_020ed204,
                                      (s32(*)()) func_020ed1e8};

struct SceneHandlers data_02144840 = {0,
                                      '****',
                                      'IDLE',
                                      (s32(*)()) func_020ed270,
                                      (s32(*)()) func_020ed248,
                                      (s32(*)()) func_020ed250,
                                      (s32(*)()) func_020ed24c,
                                      (s32(*)()) func_020ed244,
                                      (s32(*)()) func_020ed240,
                                      (s32(*)()) func_020ed23c,
                                      (s32(*)()) func_020ed208,
                                      (s32(*)()) func_020ed204,
                                      (s32(*)()) func_020ed1e8};

void func_020ed270(void) {}

void func_020ed254(void) {
    data_02159eb4->mKeep.mOtherButtonsHidden = 0;
}

void func_020ed250(void) {}

void func_020ed24c(void) {}

void func_020ed248(void) {}

void func_020ed244(void) {}

void func_020ed240(void) {}

void func_020ed23c(void) {}

void func_020ed208(void) {
    data_02159eb4->mState = 0x2;
    data_02159eb4->mSetupMainPending = 1;
    data_02159eb4->mUnk_4864 = 1;
}

void func_020ed204(void) {}

void func_020ed1e8(void) {
    data_02159eb4->mLeaveDone = 1;
}
