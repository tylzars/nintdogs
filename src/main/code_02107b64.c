#include "main/code_02107b64.h"
#include "main/code_0210759c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "screen_data_unpack.h"
#include "sin_cos_table.h"

void func_02108154(struct CellSlide *a0) {
    a0->mState = 1;
    a0->mFrameIndex = 0;
    func_02107f2c_inline2(a0);
}

void func_021080b8(struct CellSlide *a0) {
    struct CellSlide *v1;

    v1 = a0;
    v1->mState = 3;
    v1->mFrameIndex = v1->mFrameCount;
    func_02107f2c_inline2(v1);
}

void func_02108008(struct CellSlide *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    func_02102a1c(a0->mLayer, a0->mCells, a1, a2);
    v1 = a0->mDelayTimer;
    if (v1 != 0) {
        a0->mDelayTimer = v1 - 1;
        return;
    }
    v2 = (s32) a0->mState;
    switch (v2) {
        default:
            return;
        case 2:
            a0->mFrameIndex = a0->mFrameIndex + 1;
            if (a0->mFrameIndex > a0->mFrameCount) {
                a0->mState = 3;
                a0->mFrameIndex = a0->mFrameCount;
            }
            return;
        case 4:
            a0->mFrameIndex = a0->mFrameIndex - 1;
            if (a0->mFrameIndex == 0) {
                a0->mState = 1;
                a0->mFrameIndex = 0;
            }
            return;
    }
}

void func_02107f2c(struct CellSlide *a0, s32 a1) {
    struct CellSlide *v1;
    s32 v2;
    u32 v3;

    v1 = a0;
    if (!v1->mState) {
        return;
    }
    if (a1 != 0) {
        v3 = v1->mFrameCount;
        v2 = (u16) ((v3 >> 1) *
                        (data_02124e64[((u16) (((u32) v1->mFrameIndex << 15) / v3 + 0xc000) >> 4) * 2] + 0x1000) >>
                    12);
    } else {
        v2 = v1->mFrameIndex;
    }
    func_02107f2c_inline(v1, v2);
}

void func_02107ebc(struct TouchButton *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, s32 a6, s16 a7, s16 a8, s16 a9,
                   s16 a10) {
    a0->mLayer = a1;
    a0->mCell = a2;
    a0->mChangesPalette = a3;
    a0->mPalette = a4;
    a0->mPressedPalette = a5;
    a0->mMoves = a6;
    a0->mMoveX = a7;
    a0->mMoveY = a8;
    a0->mPressFrameCount = a9;
    a0->mReleaseFrameCount = a10;
    a0->mState = 0;
    a0->mTimer = 0;
    a0->mTouchX = 0;
    a0->mTouchY = 0;
    a0->mPressCallback = 0;
    a0->mReleaseCallback = 0;
    a0->mDoneCallback = 0;
    a0->mHideCallback = 0;
    a0->mShowCallback = 0;
}

s32 func_02107e14(struct TouchButton *a0, s16 a1, s16 a2) {
    s32 v1;
    s32 v2;
    void (*v3)();

    v1 = 0;
    if (a0->mState == 0) {
        a0->mState = 1;
        a0->mTimer = a0->mPressFrameCount;
        a0->mTouchX = a1;
        a0->mTouchY = a2;
        v2 = a0->mCell;
        if (v2 != 0xffff) {
            if (a0->mChangesPalette != 0) {
                func_02102d24(a0->mLayer, v2, a0->mPressedPalette);
            }
            if (a0->mMoves != 0) {
                func_02102df4(a0->mLayer, a0->mCell, a0->mMoveX, a0->mMoveY);
            }
        }
        v3 = a0->mPressCallback;
        v1 = 1;
        if (v3 != 0) {
            v3(a0);
        }
    }
    return v1;
}

BOOL func_02107d0c(struct TouchButton *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void (*v4)();
    void (*v5)();

    v1 = a0->mState;
    v2 = 0;
    if (v1 != 5) {
        switch (v1) {
            case 1:
                a0->mTimer = a0->mTimer - 1;
                if (a0->mTimer < 0) {
                    a0->mState = 2;
                    a0->mTimer = a0->mReleaseFrameCount;
                    v3 = a0->mCell;
                    if (v3 != 0xffff) {
                        if (a0->mChangesPalette != 0) {
                            func_02102d24(a0->mLayer, v3, a0->mPalette);
                        }
                        if (a0->mMoves != 0) {
                            func_02102df4(a0->mLayer, a0->mCell, 0, 0);
                        }
                    }
                    v4 = a0->mReleaseCallback;
                    if (v4 != 0) {
                        v4(a0);
                    }
                }
                break;
            case 2:
                a0->mTimer = a0->mTimer - 1;
                if (a0->mTimer < 0) {
                    a0->mState = 3;
                    v5 = a0->mDoneCallback;
                    v2 = 1;
                    if (v5 != 0) {
                        v5(a0);
                    }
                }
                break;
            case 3:
                a0->mState = v2;
                break;
        }
    }
    return v2;
}

void func_02107c74(struct TouchButton *a0) {
    s32 v1;
    s32 v2;
    void (*v3)();

    v1 = a0->mState;
    if (v1 != 1) {
        if (v1 == 4) {
            a0->mState = 0;
        }
    } else {
        v2 = a0->mCell;
        if (v2 != 0xffff) {
            if (a0->mChangesPalette != 0) {
                func_02102d24(a0->mLayer, v2, a0->mPalette);
            }
            if (a0->mMoves != 0) {
                func_02102df4(a0->mLayer, a0->mCell, 0, 0);
            }
        }
        v3 = a0->mReleaseCallback;
        if (v3 != 0) {
            v3(a0);
        }
        a0->mState = 0;
    }
}

void func_02107c68(struct TouchButton *a0) {
    a0->mState = 4;
}

void func_02107c10(struct TouchButton *a0) {
    void (*v1)();
    s32 v2;

    if (a0->mState != 5) {
        a0->mState = 5;
        v1 = a0->mHideCallback;
        if (v1 != 0) {
            v1(a0);
        }
    }
    v2 = a0->mCell;
    if (v2 == 0xffff) {
        return;
    }
    func_02102c14(a0->mLayer, v2, 0);
}

void func_02107b64(struct TouchButton *a0, s32 a1) {
    void (*v1)();
    s32 v2;
    void (*v3)();
    s32 v4;

    if (a1 != 0) {
        if (a0->mState == 5) {
            a0->mState = 0;
            v3 = a0->mShowCallback;
            if (v3 != 0) {
                v3(a0);
            }
        }
        v4 = a0->mCell;
        if (v4 == 0xffff) {
            return;
        }
        func_02102c14(a0->mLayer, v4, 1);
    } else {
        if (a0->mState != 5) {
            a0->mState = 5;
            v1 = a0->mHideCallback;
            if (v1 != 0) {
                v1(a0);
            }
        }
        v2 = a0->mCell;
        if (v2 == 0xffff) {
            return;
        }
        func_02102c14(a0->mLayer, v2, 0);
    }
}
