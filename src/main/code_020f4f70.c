#include "main/code_020f4f70.h"
#include "code_0200347c.h"
#include "code_0200c0d8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f66a4.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_02102570.h"

void func_020f4f70(struct Unk020f4f70 *a0, s32 a1) {
    struct Unk020f9f54 *v1;
    s32 v2;
    struct Unk02159e7cB *v3;
    s32 v4;
    s32 v5;
    struct Unk02159e7cB *v6;
    s32 v7;
    s32 v8;
    struct Unk02159e7cB *v9;
    s32 v10;
    s32 v11;
    struct Unk02159e7cB *v12;
    s32 v13;
    s32 v14;
    struct Unk02159e7cB *v15;
    s32 v16;
    s32 v17;
    struct Unk02159e7cB *v18;
    s32 v19;
    s32 v20;
    struct Unk02159e7cB *v21;
    s32 v22;
    s32 v23;
    struct Unk02159e7cB *v24;
    s32 v25;
    s32 v26;
    struct Unk02159e7cB *v27;
    s32 v28;
    s32 v29;
    struct Unk02159e7cB *v30;
    s32 v31;
    s32 v32;
    struct Unk02159e7cB *v33;
    s32 v34;
    s32 v35;
    struct Unk02159e7cB *v36;
    s32 v37;
    s32 v38;
    struct Unk02159e7cB *v39;
    s32 v40;
    s32 v41;
    struct Unk02159e7cB *v42;
    s32 v43;
    s32 v44;
    struct Unk02159e7cB *v45;
    s32 v46;
    s32 v47;
    struct Unk02159e7cB *v48;
    s32 v49;
    s32 v50;
    struct Unk02159e7cB *v51;
    s32 v52;
    s32 v53;
    struct Unk02159e7cB *v54;
    s32 v55;
    s32 v56;
    struct Unk02159e7cB *v57;
    s32 v58;
    s32 v59;
    struct Unk02159e7cB *v60;
    s32 v61;
    s32 v62;
    struct Unk02159e7cB *v63;
    s32 v64;
    s32 v65;
    struct Unk02159e7cB *v66;
    s32 v67;
    s32 v68;
    struct Unk02159e7cB *v69;
    s32 v70;
    s32 v71;
    struct Unk02159e7cB *v72;
    s32 v73;
    s32 v74;
    struct Unk02159e7cB *v75;
    s32 v76;
    s32 v77;
    struct Unk02159e7cB *v78;
    s32 v79;
    s32 v80;
    struct Unk02159e7cB *v81;
    s32 v82;
    s32 v83;
    struct Unk02159e7cB *v84;
    s32 v85;
    s32 v86;
    struct Unk02159e7cB *v87;
    s32 v88;
    s32 v89;
    struct Unk02159e7cB *v90;
    s32 v91;
    s32 v92;
    struct Unk02159e7cB *v93;
    s32 v94;
    s32 v95;
    struct Unk02159e7cB *v96;
    s32 v97;
    s32 v98;
    struct Unk02159e7cB *v99;
    s32 v100;
    s32 v101;
    struct Unk02159e7cB *v102;
    s32 v103;

    v1 = &a0->mUnk_1c48;
    if (v1->mUnk_0c == a1) {
        return;
    }
    v1->mUnk_0c = a1;
    switch (a1) {
        case 0xf:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v2 = -1;
            v3 = data_02159e7c;
            v4 = v3->mUnk_00;
            if (v4 == 1 || v4 == 3 || v4 == 0x8003) {
                v2 = v3->mUnk_0e;
            }
            if (v2 >= 0) {
                func_020f9b58(v2);
                func_020f9b80(v2);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 2, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 4:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v5 = -1;
            v6 = data_02159e7c;
            v7 = v6->mUnk_00;
            if (v7 == 1 || v7 == 3 || v7 == 0x8003) {
                v5 = v6->mUnk_0e;
            }
            if (v5 >= 0) {
                func_020f9b58(v5);
                func_020f9b80(v5);
            }
            func_020fa340();
            func_020f7ba4(2, 1, 0x3f3, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 1;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 5:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v8 = -1;
            v9 = data_02159e7c;
            v10 = v9->mUnk_00;
            if (v10 == 1 || v10 == 3 || v10 == 0x8003) {
                v8 = v9->mUnk_0e;
            }
            if (v8 >= 0) {
                func_020f9b58(v8);
                func_020f9b80(v8);
            }
            func_020fa340();
            func_020f7ba4(2, 1, 0x3f4, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 1;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 7:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v11 = -1;
            v12 = data_02159e7c;
            v13 = v12->mUnk_00;
            if (v13 == 1 || v13 == 3 || v13 == 0x8003) {
                v11 = v12->mUnk_0e;
            }
            if (v11 >= 0) {
                func_020f9b58(v11);
                func_020f9b80(v11);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 1, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 8:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v14 = -1;
            v15 = data_02159e7c;
            v16 = v15->mUnk_00;
            if (v16 == 1 || v16 == 3 || v16 == 0x8003) {
                v14 = v15->mUnk_0e;
            }
            if (v14 >= 0) {
                func_020f9b58(v14);
                func_020f9b80(v14);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13ee, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            a0->mUnk_230 = 1;
            a0->mUnk_234 = a0->mUnk_234 + 1;
            return;
        case 9:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v17 = -1;
            v18 = data_02159e7c;
            v19 = v18->mUnk_00;
            if (v19 == 1 || v19 == 3 || v19 == 0x8003) {
                v17 = v18->mUnk_0e;
            }
            if (v17 >= 0) {
                func_020f9b58(v17);
                func_020f9b80(v17);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13ef, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0xa:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v20 = -1;
            v21 = data_02159e7c;
            v22 = v21->mUnk_00;
            if (v22 == 1 || v22 == 3 || v22 == 0x8003) {
                v20 = v21->mUnk_0e;
            }
            if (v20 >= 0) {
                func_020f9b58(v20);
                func_020f9b80(v20);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13f1, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0xb:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v23 = -1;
            v24 = data_02159e7c;
            v25 = v24->mUnk_00;
            if (v25 == 1 || v25 == 3 || v25 == 0x8003) {
                v23 = v24->mUnk_0e;
            }
            if (v23 >= 0) {
                func_020f9b58(v23);
                func_020f9b80(v23);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13f2, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0xc:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v26 = -1;
            v27 = data_02159e7c;
            v28 = v27->mUnk_00;
            if (v28 == 1 || v28 == 3 || v28 == 0x8003) {
                v26 = v27->mUnk_0e;
            }
            if (v26 >= 0) {
                func_020f9b58(v26);
                func_020f9b80(v26);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13f3, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0xe:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v29 = -1;
            v30 = data_02159e7c;
            v31 = v30->mUnk_00;
            if (v31 == 1 || v31 == 3 || v31 == 0x8003) {
                v29 = v30->mUnk_0e;
            }
            if (v29 >= 0) {
                func_020f9b58(v29);
                func_020f9b80(v29);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x13f5, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x10:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v32 = -1;
            v33 = data_02159e7c;
            v34 = v33->mUnk_00;
            if (v34 == 1 || v34 == 3 || v34 == 0x8003) {
                v32 = v33->mUnk_0e;
            }
            if (v32 >= 0) {
                func_020f9b58(v32);
                func_020f9b80(v32);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 1, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x11:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v35 = -1;
            v36 = data_02159e7c;
            v37 = v36->mUnk_00;
            if (v37 == 1 || v37 == 3 || v37 == 0x8003) {
                v35 = v36->mUnk_0e;
            }
            if (v35 >= 0) {
                func_020f9b58(v35);
                func_020f9b80(v35);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1b6c, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x12:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v38 = -1;
            v39 = data_02159e7c;
            v40 = v39->mUnk_00;
            if (v40 == 1 || v40 == 3 || v40 == 0x8003) {
                v38 = v39->mUnk_0e;
            }
            if (v38 >= 0) {
                func_020f9b58(v38);
                func_020f9b80(v38);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1b62, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x13:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v41 = -1;
            v42 = data_02159e7c;
            v43 = v42->mUnk_00;
            if (v43 == 1 || v43 == 3 || v43 == 0x8003) {
                v41 = v42->mUnk_0e;
            }
            if (v41 >= 0) {
                func_020f9b58(v41);
                func_020f9b80(v41);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 1, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x14:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v44 = -1;
            v45 = data_02159e7c;
            v46 = v45->mUnk_00;
            if (v46 == 1 || v46 == 3 || v46 == 0x8003) {
                v44 = v45->mUnk_0e;
            }
            if (v44 >= 0) {
                func_020f9b58(v44);
                func_020f9b80(v44);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1770, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1a:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v47 = -1;
            v48 = data_02159e7c;
            v49 = v48->mUnk_00;
            if (v49 == 1 || v49 == 3 || v49 == 0x8003) {
                v47 = v48->mUnk_0e;
            }
            if (v47 >= 0) {
                func_020f9b58(v47);
                func_020f9b80(v47);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1772, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x15:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v50 = -1;
            v51 = data_02159e7c;
            v52 = v51->mUnk_00;
            if (v52 == 1 || v52 == 3 || v52 == 0x8003) {
                v50 = v51->mUnk_0e;
            }
            if (v50 >= 0) {
                func_020f9b58(v50);
                func_020f9b80(v50);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1771, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x16:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v53 = -1;
            v54 = data_02159e7c;
            v55 = v54->mUnk_00;
            if (v55 == 1 || v55 == 3 || v55 == 0x8003) {
                v53 = v54->mUnk_0e;
            }
            if (v53 >= 0) {
                func_020f9b58(v53);
                func_020f9b80(v53);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1771, 2);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x17:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v56 = -1;
            v57 = data_02159e7c;
            v58 = v57->mUnk_00;
            if (v58 == 1 || v58 == 3 || v58 == 0x8003) {
                v56 = v57->mUnk_0e;
            }
            if (v56 >= 0) {
                func_020f9b58(v56);
                func_020f9b80(v56);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1771, 3);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x18:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v59 = -1;
            v60 = data_02159e7c;
            v61 = v60->mUnk_00;
            if (v61 == 1 || v61 == 3 || v61 == 0x8003) {
                v59 = v60->mUnk_0e;
            }
            if (v59 >= 0) {
                func_020f9b58(v59);
                func_020f9b80(v59);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1771, 4);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x19:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v62 = -1;
            v63 = data_02159e7c;
            v64 = v63->mUnk_00;
            if (v64 == 1 || v64 == 3 || v64 == 0x8003) {
                v62 = v63->mUnk_0e;
            }
            if (v62 >= 0) {
                func_020f9b58(v62);
                func_020f9b80(v62);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1771, 5);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1d:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v65 = -1;
            v66 = data_02159e7c;
            v67 = v66->mUnk_00;
            if (v67 == 1 || v67 == 3 || v67 == 0x8003) {
                v65 = v66->mUnk_0e;
            }
            if (v65 >= 0) {
                func_020f9b58(v65);
                func_020f9b80(v65);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1773, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1b:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v68 = -1;
            v69 = data_02159e7c;
            v70 = v69->mUnk_00;
            if (v70 == 1 || v70 == 3 || v70 == 0x8003) {
                v68 = v69->mUnk_0e;
            }
            if (v68 >= 0) {
                func_020f9b58(v68);
                func_020f9b80(v68);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1784, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1c:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v71 = -1;
            v72 = data_02159e7c;
            v73 = v72->mUnk_00;
            if (v73 == 1 || v73 == 3 || v73 == 0x8003) {
                v71 = v72->mUnk_0e;
            }
            if (v71 >= 0) {
                func_020f9b58(v71);
                func_020f9b80(v71);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1785, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1e:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v74 = -1;
            v75 = data_02159e7c;
            v76 = v75->mUnk_00;
            if (v76 == 1 || v76 == 3 || v76 == 0x8003) {
                v74 = v75->mUnk_0e;
            }
            if (v74 >= 0) {
                func_020f9b58(v74);
                func_020f9b80(v74);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1774, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x1f:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v77 = -1;
            v78 = data_02159e7c;
            v79 = v78->mUnk_00;
            if (v79 == 1 || v79 == 3 || v79 == 0x8003) {
                v77 = v78->mUnk_0e;
            }
            if (v77 >= 0) {
                func_020f9b58(v77);
                func_020f9b80(v77);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177a, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x20:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v80 = -1;
            v81 = data_02159e7c;
            v82 = v81->mUnk_00;
            if (v82 == 1 || v82 == 3 || v82 == 0x8003) {
                v80 = v81->mUnk_0e;
            }
            if (v80 >= 0) {
                func_020f9b58(v80);
                func_020f9b80(v80);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177b, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x21:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v83 = -1;
            v84 = data_02159e7c;
            v85 = v84->mUnk_00;
            if (v85 == 1 || v85 == 3 || v85 == 0x8003) {
                v83 = v84->mUnk_0e;
            }
            if (v83 >= 0) {
                func_020f9b58(v83);
                func_020f9b80(v83);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177b, 2);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x22:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v86 = -1;
            v87 = data_02159e7c;
            v88 = v87->mUnk_00;
            if (v88 == 1 || v88 == 3 || v88 == 0x8003) {
                v86 = v87->mUnk_0e;
            }
            if (v86 >= 0) {
                func_020f9b58(v86);
                func_020f9b80(v86);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177b, 3);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x23:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v89 = -1;
            v90 = data_02159e7c;
            v91 = v90->mUnk_00;
            if (v91 == 1 || v91 == 3 || v91 == 0x8003) {
                v89 = v90->mUnk_0e;
            }
            if (v89 >= 0) {
                func_020f9b58(v89);
                func_020f9b80(v89);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177c, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x24:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v92 = -1;
            v93 = data_02159e7c;
            v94 = v93->mUnk_00;
            if (v94 == 1 || v94 == 3 || v94 == 0x8003) {
                v92 = v93->mUnk_0e;
            }
            if (v92 >= 0) {
                func_020f9b58(v92);
                func_020f9b80(v92);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x177d, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x25:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v95 = -1;
            v96 = data_02159e7c;
            v97 = v96->mUnk_00;
            if (v97 == 1 || v97 == 3 || v97 == 0x8003) {
                v95 = v96->mUnk_0e;
            }
            if (v95 >= 0) {
                func_020f9b58(v95);
                func_020f9b80(v95);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x178e, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x26:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v98 = -1;
            v99 = data_02159e7c;
            v100 = v99->mUnk_00;
            if (v100 == 1 || v100 == 3 || v100 == 0x8003) {
                v98 = v99->mUnk_0e;
            }
            if (v98 >= 0) {
                func_020f9b58(v98);
                func_020f9b80(v98);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x178f, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0x27:
            func_020f69fc((struct Unk020f69fcZ *) (&a0->mUnk_0c));
            v101 = -1;
            v102 = data_02159e7c;
            v103 = v102->mUnk_00;
            if (v103 == 1 || v103 == 3 || v103 == 0x8003) {
                v101 = v102->mUnk_0e;
            }
            if (v101 >= 0) {
                func_020f9b58(v101);
                func_020f9b80(v101);
            }
            func_020fa340();
            func_020f7ba4(2, 2, 0x1798, 1);
            a0->mUnk_0c.mUnk_0c = 0;
            a0->mUnk_0c.mUnk_20 = 2;
            a0->mUnk_0c.mUnk_00 = 1;
            func_02102c14(2, 3, (struct Unk020edc34 *) 1);
            func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 0xd:
        default:
            v1->mUnk_0c = 0;
            return;
    }
}
