#include "main/code_020a8df4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"

void func_020a8df4(struct ItemObject *a0) {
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
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    Vec3 *v24;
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
    s32 v35;
    s32 v36;
    s32 v37;
    Vec3 *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    Vec3 *v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v71;
    s32 v72;
    s32 v73;
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;

    func_02027168((struct DogObject *) func_01ffdb08(a0->mStatus.mHolderIndex), &b0, 0xc);
    v1 = b0.mRows[0].y;
    v2 = b0.mRows[0].z;
    v3 = b0.mRows[1].x;
    v4 = b0.mRows[1].y;
    v5 = b0.mRows[1].z;
    v6 = b0.mRows[2].x;
    v7 = b0.mRows[2].y;
    v8 = b0.mRows[2].z;
    b48.x = b0.mRows[0].x;
    b48.y = v1;
    b48.z = v2;
    b60.x = v3;
    b60.y = v4;
    b60.z = v5;
    b72.x = v6;
    b72.y = v7;
    b72.z = v8;
    v9 = a0->mMotion.mRotation.mRows[0].z;
    v10 = a0->mMotion.mRotation.mRows[0].y;
    b84.x = a0->mMotion.mRotation.mRows[0].x;
    b84.y = v10;
    b84.z = v9;
    v11 = a0->mMotion.mRotation.mRows[1].z;
    v12 = a0->mMotion.mRotation.mRows[1].y;
    b96.x = a0->mMotion.mRotation.mRows[1].x;
    b96.y = v12;
    b96.z = v11;
    v13 = a0->mMotion.mRotation.mRows[2].z;
    v14 = a0->mMotion.mRotation.mRows[2].y;
    b108.x = a0->mMotion.mRotation.mRows[2].x;
    b108.y = v14;
    b108.z = v13;
    v15 = a0->mUprightAxis;
    switch (v15) {
        case 1:
            v16 = VEC_DotProduct(&b84, &b72);
            if (v16 > 0) {
                b84 = b72;
            } else {
                v17 = -b72.y;
                v18 = -b72.z;
                b84.x = -b72.x;
                b84.y = v17;
                b84.z = v18;
            }
            VEC_CrossProduct(&b84, &b96, &b108);
            if (b108.x == 0 && b108.y == 0 && b108.z == 0) {
                if (v16 > 0) {
                    b96 = b48;
                    b108 = b60;
                } else {
                    v19 = -b48.y;
                    v20 = -b48.z;
                    v21 = -b60.x;
                    v22 = -b60.y;
                    v23 = -b60.z;
                    b96.x = -b48.x;
                    b96.y = v19;
                    b96.z = v20;
                    b108.x = v21;
                    b108.y = v22;
                    b108.z = v23;
                }
            } else {
                v24 = &b108;
                VEC_Normalize(v24, v24);
                if (b108.x == 0 && b108.y == 0 && b108.z == 0) {
                    if (v16 > 0) {
                        b96 = b48;
                        b108 = b60;
                    } else {
                        v25 = -b48.y;
                        v26 = -b48.z;
                        v27 = -b60.x;
                        v28 = -b60.y;
                        v29 = -b60.z;
                        b96.x = -b48.x;
                        b96.y = v25;
                        b96.z = v26;
                        b108.x = v27;
                        b108.y = v28;
                        b108.z = v29;
                    }
                } else {
                    VEC_CrossProduct(&b108, &b84, &b96);
                }
            }
            break;
        case 2:
            v30 = VEC_DotProduct(&b96, &b72);
            if (v30 > 0) {
                b96 = b72;
            } else {
                v31 = -b72.y;
                v32 = -b72.z;
                b96.x = -b72.x;
                b96.y = v31;
                b96.z = v32;
            }
            VEC_CrossProduct(&b96, &b108, &b84);
            if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
                if (v30 > 0) {
                    b84 = b60;
                    b108 = b48;
                } else {
                    v33 = -b60.y;
                    v34 = -b60.z;
                    v35 = -b48.x;
                    v36 = -b48.y;
                    v37 = -b48.z;
                    b84.x = -b60.x;
                    b84.y = v33;
                    b84.z = v34;
                    b108.x = v35;
                    b108.y = v36;
                    b108.z = v37;
                }
            } else {
                v38 = &b84;
                VEC_Normalize(v38, v38);
                if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
                    if (v30 > 0) {
                        b84 = b60;
                        b108 = b48;
                    } else {
                        v39 = -b60.y;
                        v40 = -b60.z;
                        v41 = -b48.x;
                        v42 = -b48.y;
                        v43 = -b48.z;
                        b84.x = -b60.x;
                        b84.y = v39;
                        b84.z = v40;
                        b108.x = v41;
                        b108.y = v42;
                        b108.z = v43;
                    }
                } else {
                    VEC_CrossProduct(&b84, &b96, &b108);
                }
            }
            break;
        case 3:
            v44 = VEC_DotProduct(&b108, &b72);
            if (v44 > 0) {
                b108 = b72;
            } else {
                v45 = -b72.y;
                v46 = -b72.z;
                b108.x = -b72.x;
                b108.y = v45;
                b108.z = v46;
            }
            VEC_CrossProduct(&b108, &b84, &b96);
            if (b96.x == 0 && b96.y == 0 && b96.z == 0) {
                if (v44 > 0) {
                    b84 = b48;
                    b96 = b60;
                } else {
                    v47 = -b48.y;
                    v48 = -b48.z;
                    v49 = -b60.x;
                    v50 = -b60.y;
                    v51 = -b60.z;
                    b84.x = -b48.x;
                    b84.y = v47;
                    b84.z = v48;
                    b96.x = v49;
                    b96.y = v50;
                    b96.z = v51;
                }
            } else {
                v52 = &b96;
                VEC_Normalize(v52, v52);
                if (b96.x == 0 && b96.y == 0 && b96.z == 0) {
                    if (v44 > 0) {
                        b84 = b48;
                        b96 = b60;
                    } else {
                        v53 = -b48.y;
                        v54 = -b48.z;
                        v55 = -b60.x;
                        v56 = -b60.y;
                        v57 = -b60.z;
                        b84.x = -b48.x;
                        b84.y = v53;
                        b84.z = v54;
                        b96.x = v55;
                        b96.y = v56;
                        b96.z = v57;
                    }
                } else {
                    VEC_CrossProduct(&b96, &b108, &b84);
                }
            }
            break;
        case 4:
            v58 = VEC_DotProduct(&b84, &b72);
            v59 = VEC_DotProduct(&b108, &b60);
            if (v58 > 0) {
                b84 = b72;
            } else {
                v60 = -b72.y;
                v61 = -b72.z;
                b84.x = -b72.x;
                b84.y = v60;
                b84.z = v61;
            }
            if (v59 > 0) {
                b108 = b60;
            } else {
                v62 = -b60.y;
                v63 = -b60.z;
                b108.x = -b60.x;
                b108.y = v62;
                b108.z = v63;
            }
            VEC_CrossProduct(&b108, &b84, &b96);
            break;
        case 5:
            v64 = VEC_DotProduct(&b96, &b72);
            v65 = VEC_DotProduct(&b108, &b60);
            if (v64 > 0) {
                b96 = b72;
            } else {
                v66 = -b72.y;
                v67 = -b72.z;
                b96.x = -b72.x;
                b96.y = v66;
                b96.z = v67;
            }
            if (v65 > 0) {
                b108 = b60;
            } else {
                v68 = -b60.y;
                v69 = -b60.z;
                b108.x = -b60.x;
                b108.y = v68;
                b108.z = v69;
            }
            VEC_CrossProduct(&b96, &b108, &b84);
            break;
    }
    a0->mMotion.mRotation.mRows[0].x = b84.x;
    a0->mMotion.mRotation.mRows[0].y = b84.y;
    a0->mMotion.mRotation.mRows[0].z = b84.z;
    a0->mMotion.mRotation.mRows[1].x = b96.x;
    a0->mMotion.mRotation.mRows[1].y = b96.y;
    a0->mMotion.mRotation.mRows[1].z = b96.z;
    a0->mMotion.mRotation.mRows[2].x = b108.x;
    a0->mMotion.mRotation.mRows[2].y = b108.y;
    a0->mMotion.mRotation.mRows[2].z = b108.z;
    a0->mGripMtx = b0;
    v71 = a0->mGripMtx.mRows[0].y;
    v72 = a0->mGripMtx.mRows[0].z;
    v73 = a0->mGripMtx.mRows[1].z;
    a0->mGripMtx.mRows[0].y = a0->mGripMtx.mRows[1].x;
    a0->mGripMtx.mRows[0].z = a0->mGripMtx.mRows[2].x;
    a0->mGripMtx.mRows[1].z = a0->mGripMtx.mRows[2].y;
    a0->mGripMtx.mRows[1].x = v71;
    a0->mGripMtx.mRows[2].x = v72;
    a0->mGripMtx.mRows[2].y = v73;
    func_01ff810c(&a0->mMotion.mRotation.mRows[0].x, &a0->mGripMtx, &a0->mGripMtx);
    a0->mHoldEaseTimer = 6;
    a0->mPrevUsedGrip = 1;
    a0->mUnk_17c = a0->mMotion.mPos;
    func_0208b9c8((struct SoundEmitter *) &a0->mSound.mPlayerCount, 3);
}
