#include "main/code_020a8df4.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

// non-matching: frame, regs, sched: 105 words differ (first +0x8)
void func_020a8df4(struct Unk020ad4c8 *a0) {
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
    void *v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 b0[12];
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    s32 b108[4];

    func_02027168((s32) func_01ffdb08(a0->mUnk_98), (struct Unk02027168 *) b0, 0xc);
    v1 = b0[1];
    v2 = b0[2];
    v3 = b0[3];
    v4 = b0[4];
    v5 = b0[5];
    v6 = b0[6];
    v7 = b0[7];
    v8 = b0[8];
    b48.x = b0[0];
    b48.y = v1;
    b48.z = v2;
    b60.x = v3;
    b60.y = v4;
    b60.z = v5;
    b72.x = v6;
    b72.y = v7;
    b72.z = v8;
    v9 = a0->mUnk_c8.mUnk_00.mUnk_08;
    v10 = a0->mUnk_c8.mUnk_00.mUnk_04;
    b84.x = a0->mUnk_c8.mUnk_00.mUnk_00;
    b84.y = v10;
    b84.z = v9;
    v11 = a0->mUnk_c8.mUnk_14;
    v12 = a0->mUnk_c8.mUnk_10;
    b96.x = a0->mUnk_c8.mUnk_0c;
    b96.y = v12;
    b96.z = v11;
    v13 = a0->mUnk_c8.mUnk_20;
    v14 = a0->mUnk_c8.mUnk_18;
    b108[1] = a0->mUnk_c8.mUnk_1c;
    b108[2] = v13;
    b108[0] = v14;
    v15 = a0->mUnk_160;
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
            VEC_CrossProduct(&b84, &b96, (Vec3 *) b108);
            if (b108[0] == 0 && b108[1] == 0 && b108[2] == 0) {
                if (v16 > 0) {
                    b96 = b48;
                    *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b60;
                } else {
                    v19 = -b48.y;
                    v20 = -b48.z;
                    v21 = -b60.x;
                    v22 = -b60.y;
                    v23 = -b60.z;
                    b96.x = -b48.x;
                    b96.y = v19;
                    b96.z = v20;
                    b108[0] = v21;
                    b108[1] = v22;
                    b108[2] = v23;
                }
            } else {
                v24 = (Vec3 *) b108;
                VEC_Normalize(v24, v24);
                if (b108[0] == 0 && b108[1] == 0 && b108[2] == 0) {
                    if (v16 > 0) {
                        b96 = b48;
                        *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b60;
                    } else {
                        v25 = -b48.y;
                        v26 = -b48.z;
                        v27 = -b60.x;
                        v28 = -b60.y;
                        v29 = -b60.z;
                        b96.x = -b48.x;
                        b96.y = v25;
                        b96.z = v26;
                        b108[0] = v27;
                        b108[1] = v28;
                        b108[2] = v29;
                    }
                } else {
                    VEC_CrossProduct((Vec3 *) b108, &b84, &b96);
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
            VEC_CrossProduct(&b96, (Vec3 *) b108, &b84);
            if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
                if (v30 > 0) {
                    b84 = b60;
                    *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b48;
                } else {
                    v33 = -b60.y;
                    v34 = -b60.z;
                    v35 = -b48.x;
                    v36 = -b48.y;
                    v37 = -b48.z;
                    b84.x = -b60.x;
                    b84.y = v33;
                    b84.z = v34;
                    b108[0] = v35;
                    b108[1] = v36;
                    b108[2] = v37;
                }
            } else {
                v38 = &b84;
                VEC_Normalize(v38, v38);
                if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
                    if (v30 > 0) {
                        b84 = b60;
                        *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b48;
                    } else {
                        v39 = -b60.y;
                        v40 = -b60.z;
                        v41 = -b48.x;
                        v42 = -b48.y;
                        v43 = -b48.z;
                        b84.x = -b60.x;
                        b84.y = v39;
                        b84.z = v40;
                        b108[0] = v41;
                        b108[1] = v42;
                        b108[2] = v43;
                    }
                } else {
                    VEC_CrossProduct(&b84, &b96, (Vec3 *) b108);
                }
            }
            break;
        case 3:
            v44 = VEC_DotProduct((Vec3 *) b108, &b72);
            if (v44 > 0) {
                *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b72;
            } else {
                v45 = -b72.y;
                v46 = -b72.z;
                b108[0] = -b72.x;
                b108[1] = v45;
                b108[2] = v46;
            }
            VEC_CrossProduct((Vec3 *) b108, &b84, &b96);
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
                    VEC_CrossProduct(&b96, (Vec3 *) b108, &b84);
                }
            }
            break;
        case 4:
            v58 = VEC_DotProduct(&b84, &b72);
            v59 = VEC_DotProduct((Vec3 *) b108, &b60);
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
                *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b60;
            } else {
                v62 = -b60.y;
                v63 = -b60.z;
                b108[0] = -b60.x;
                b108[1] = v62;
                b108[2] = v63;
            }
            VEC_CrossProduct((Vec3 *) b108, &b84, &b96);
            break;
        case 5:
            v64 = VEC_DotProduct(&b96, &b72);
            v65 = VEC_DotProduct((Vec3 *) b108, &b60);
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
                *(struct Unk020a8df4Z *) b108 = *(struct Unk020a8df4Z *) &b60;
            } else {
                v68 = -b60.y;
                v69 = -b60.z;
                b108[0] = -b60.x;
                b108[1] = v68;
                b108[2] = v69;
            }
            VEC_CrossProduct(&b96, (Vec3 *) b108, &b84);
            break;
    }
    v70 = (void *) ((s32) a0 + 0x130);
    a0->mUnk_c8.mUnk_00.mUnk_00 = b84.x;
    a0->mUnk_c8.mUnk_00.mUnk_04 = b84.y;
    a0->mUnk_c8.mUnk_00.mUnk_08 = b84.z;
    a0->mUnk_c8.mUnk_0c = b96.x;
    a0->mUnk_c8.mUnk_10 = b96.y;
    a0->mUnk_c8.mUnk_14 = b96.z;
    a0->mUnk_c8.mUnk_18 = b108[0];
    a0->mUnk_c8.mUnk_1c = b108[1];
    a0->mUnk_c8.mUnk_20 = b108[2];
    *(struct Unk020a8df4Y *) (v70) = *(struct Unk020a8df4Y *) b0;
    v71 = a0->mUnk_134;
    v72 = a0->mUnk_138;
    v73 = a0->mUnk_144;
    a0->mUnk_134 = a0->mUnk_13c;
    a0->mUnk_138 = a0->mUnk_148;
    a0->mUnk_144 = a0->mUnk_14c;
    a0->mUnk_13c = v71;
    a0->mUnk_148 = v72;
    a0->mUnk_14c = v73;
    func_01ff810c(&a0->mUnk_c8.mUnk_00.mUnk_00, v70, v70);
    a0->mUnk_162 = 6;
    a0->mUnk_164 = 1;
    *(struct Unk020a8df4Z *) ((u8 *) a0 + 0x17c) = *(struct Unk020a8df4Z *) ((u8 *) a0 + 0xbc);
    func_0208b9c8((struct Unk0208b9c8Z *) &a0->mUnk_190.mUnk_00, 3);
}
