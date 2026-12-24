#include "main/code_020c7e18.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02041bfc.h"
#include "code_02043418.h"
#include "code_0205ece8.h"
#include "code_02061db0.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0200cb28.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_0207e670.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0208a664.h"
#include "code_020a6d78.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "sound_archive_open_and_lookup.h"

u8 *data_0214101c = (u8 *) "DFC";
u8 data_02141024[12] = "%s:%s.nsbmd";
u8 data_02141030[12] = "%s:%s.bncl";
u8 data_0214103c[16] = "%s:%s.nce.bncd";
u8 data_0214104c[12] = "%s:%s.NCLR";
u8 data_02141058[24] = "/Dog/Anm/Load/%s.nsbca";
char *data_02141080[4] = {"IF0", "IF1", "IF2", "IF3"};
u8 data_02141090[20] = "/Item/%s_%s.narc";
u8 data_021410a4[16] = "/Item/%s.narc";
u8 data_021410b4[12] = "%s:%s.nsbmd";
struct Unk02158accB *data_02158acc;
s32 data_02158ad0;
FSFileID data_02158ad4[0x267];

const struct Unk021304b0 data_021304b0[191] = {{"BallA", "Ball_a", 0},
                                               {"BallA", "Ball_a", 0},
                                               {"BallB", "Ball_b", 0},
                                               {"BallC", "Ball_c", 0},
                                               {"BallD", "Ball_d", 0},
                                               {"BoneA", "Bone_a", 0},
                                               {"BoneB", "Bone_b", 0},
                                               {"BoneC", "Bone_c", 0},
                                               {"BoneD", "Bone_d", 0},
                                               {"Twig", "Twig", 0},
                                               {"Shuttle", "Shuttle_a", 0},
                                               {"BoxI_A", "BoxI_a", 0},
                                               {"BoxI_B", "BoxI_b", 0},
                                               {"BoxI_C", "BoxI_c", 0},
                                               {"Bottle", "Bottle_a", 0},
                                               {"ShoeA", "shoe_a", 0},
                                               {"ShoeB", "shoe_b", 0},
                                               {"ShoeC", "shoe_c", 0},
                                               {"ShoeD", "shoe_d", 0},
                                               {"ShoeE", "shoe_e", 0},
                                               {"Earth", "Earth_a", 0},
                                               {"Tissue", "Tissue", 0},
                                               {"Moai", "Moai", 0},
                                               {"Meteo", "Meteo", 0},
                                               {"Camera", "Camera", 0},
                                               {"TBear", "Tbear", 0},
                                               {"Gold", "Gold", 0},
                                               {"Diamond", "diamond", 0},
                                               {"PhotoFrame", "photo_frame", 0},
                                               {"Bubble", "Bring_a", 0},
                                               {"Bubble", 0, 0},
                                               {"CarA", "Mk_kart", 0},
                                               {"CarB", "Kk_kart", 0},
                                               {"CarC", "Pk_kart", 0},
                                               {"Heli", "Heli_a", 0},
                                               {"HeliB", "Heli_b", 0},
                                               {"Rope", "rope_a", 0},
                                               {"Biscuit", "biscuit_a", 0},
                                               {"Jerky", "Jky_a", 0},
                                               {"Balloon", "Balloon", 0},
                                               {"BrushA", "Brush_a", 0},
                                               {"BrushB", "Brush_b", 0},
                                               {"Sponge", "sponge_a", 0},
                                               {"Shower", "shower_a", 0},
                                               {"Bowl_A", "fbowl_a", 0},
                                               {"Bowl_D", "fbowl_d", 0},
                                               {"Bowl_E", "fbowl_e", 0},
                                               {"Food_A", "infood_a", 0},
                                               {"Food_B", "infood_b", 0},
                                               {"Food_C", "infood_c", 0},
                                               {"Water", "Water", 0},
                                               {"Milk", "Milk", 0},
                                               {"Tdog", "Tdog_a", 0},
                                               {"Alien", "Alien_a", 0},
                                               {"TDoll", "Tdoll", 0},
                                               {"String", "string_a", 0},
                                               {"FrisbeeA", "Frisbee_a", 0},
                                               {"FrisbeeB", "Frisbee_b", 0},
                                               {"FrisbeeC", "Frisbee_c", 0},
                                               {"FrisbeeD", "Frisbee_d", 0},
                                               {"FrisbeeE", "Frisbee_e", 0},
                                               {"FrisbeeF", "Frisbee_f", 0},
                                               {"FrisbeeG", "Frisbee_g", 0},
                                               {"FrisbeeH", "Frisbee_h", 0},
                                               {"FrisbeeI", "Frisbee_i", 0},
                                               {"FrisbeeJ", "Frisbee_j", 0},
                                               {"FrisbeeK", "Frisbee_k", 0},
                                               {"FrisbeeL", "Frisbee_l", 0},
                                               {"FrisbeeM", "Frisbee_m", 0},
                                               {"FrisbeeN", "Frisbee_n", 0},
                                               {"FrisbeeO", "Frisbee_o", 0},
                                               {"ToyRobot", "Toy_a", 0},
                                               {"?", 0, 0},
                                               {"ToyBird", "Tbird", 0},
                                               {"MBoxA", "Mbox_a", 0},
                                               {"MBoxB", "Mbox_b", 0},
                                               {"MBoxC", "Mbox_c", 0},
                                               {"MBoxD", "Mbox_d", 0},
                                               {"MBoxE", "Mbox_e", 0},
                                               {"TrophyGD", "Trophy_aGD", 0},
                                               {"TrophySV", "Trophy_aSV", 0},
                                               {"TrophyBR", "Trophy_aBR", 0},
                                               {"ItemBoxA", "Pbox_a", 0},
                                               {"ItemBoxB", "Pbox_b", 0},
                                               {"PotA", "pot_a", 0},
                                               {"PotB", "pot_b", 0},
                                               {"PotC", "pot_c", 0},
                                               {"PotD", "pot_d", 0},
                                               {"BookA", "book_a", 0},
                                               {"WalkDust", "WalkDust_a", 0},
                                               {"WalkDust2", "WalkDust_b", 0},
                                               {"WalkDustLast", "WalkDust_c", 0},
                                               {"Piano", 0, 1},
                                               {"Record", 0, 1},
                                               {"Shadow", "Dg_shadow", 0},
                                               {"S_Biscuit", "s_biscuit", 0},
                                               {"S_Jerky", "s_jerky", 0},
                                               {"S_Food_A", "s_food_a", 0},
                                               {"S_Food_B", "s_food_b", 0},
                                               {"S_Food_C", "s_food_c", 0},
                                               {"S_Water", "s_water", 0},
                                               {"S_Milk", "s_milk", 0},
                                               {"S_ShpA", "Shp_a", 0},
                                               {"S_ShpB", "Shp_b", 0},
                                               {"S_Rope", "s_rope", 0},
                                               {"S_String", "s_string", 0},
                                               {"S_CarA", "s_Mk_kart", 0},
                                               {"S_CarB", "s_Kk_kart", 0},
                                               {"S_CarC", "s_Pk_kart", 0},
                                               {"S_Bubble", "s_Bring_a", 0},
                                               {"S_Ballon", "s_Ballon", 0},
                                               {"S_BrushA", "s_brush_a", 0},
                                               {"S_BrushB", "s_brush_b", 0},
                                               {"S_Piano", "s_piano", 0},
                                               {"S_Record", "s_record", 0},
                                               {"S_RecordDiscA", "s_record_disc_a", 0},
                                               {"S_RecordDiscB", "s_record_disc_b", 0},
                                               {"S_RecordDiscC", "s_record_disc_c", 0},
                                               {"S_RecordDiscD", "s_record_disc_d", 0},
                                               {"S_ClockA", "dummy", 0},
                                               {"S_ClockB", "s_clock_b", 0},
                                               {"S_ClockC", "s_clock_c", 0},
                                               {"S_ClockD", "s_clock_d", 0},
                                               {"S_ClockE", "s_clock_e", 0},
                                               {"S_ClockF", "s_clock_f", 0},
                                               {"S_ClockG", "s_clock_g", 0},
                                               {"S_ClockH", "s_clock_h", 0},
                                               {"S_CollerA", "s_coller_a", 0},
                                               {"S_CollerB", "s_coller_b", 0},
                                               {"S_CollerC", "s_coller_c", 0},
                                               {"S_CollerD", "s_coller_d", 0},
                                               {"S_CollerE", "s_coller_e", 0},
                                               {"S_CollerF", "s_coller_f", 0},
                                               {"S_CollerG", "s_coller_g", 0},
                                               {"S_CollerH", "s_coller_h", 0},
                                               {"S_CollerI", "s_coller_i", 0},
                                               {"S_CollerJ", "s_coller_j", 0},
                                               {"S_CollerK", "s_coller_k", 0},
                                               {"S_CollerL", "s_coller_l", 0},
                                               {"S_CollerM", "s_coller_m", 0},
                                               {"S_CollerN", "s_coller_n", 0},
                                               {"S_CollerO", "s_coller_o", 0},
                                               {"S_CollerP", "s_coller_p", 0},
                                               {"S_GlassA", "glass_a", 0},
                                               {"S_GlassB", "glass_b", 0},
                                               {"S_GlassC", "glass_c", 0},
                                               {"S_GlassD", "glass_d", 0},
                                               {"S_GlassE", "glass_e", 0},
                                               {"S_GlassF", "glass_f", 0},
                                               {"S_RibbonA", "s_ribbon_a", 0},
                                               {"S_RibbonB", "s_ribbon_b", 0},
                                               {"S_RibbonC", "s_ribbon_c", 0},
                                               {"S_RibbonD", "s_ribbon_d", 0},
                                               {"S_RibbonE", "s_ribbon_e", 0},
                                               {"S_RibbonF", "s_ribbon_f", 0},
                                               {"S_RibbonG", "s_ribbon_g", 0},
                                               {"S_RibbonH", "s_ribbon_h", 0},
                                               {"S_RibbonI", "s_ribbon_i", 0},
                                               {"S_FlowerA", "fwr_a", 0},
                                               {"S_FlowerB", "fwr_b", 0},
                                               {"S_FlowerC", "fwr_c", 0},
                                               {"S_HeadA", "s_Head_a", 0},
                                               {"S_HeadB", "s_Head_b", 0},
                                               {"S_HeadC", "s_Head_c", 0},
                                               {"S_HeadD", "s_Head_d", 0},
                                               {"S_HeadE", "s_Head_e", 0},
                                               {"S_HeadF", "s_Head_f", 0},
                                               {"S_HeadG", "s_Head_g", 0},
                                               {"S_HeadH", "s_Head_h", 0},
                                               {"S_HeadI", "s_Head_i", 0},
                                               {"S_HeadJ", "Head_j", 0},
                                               {"S_HeadK", "s_Head_k", 0},
                                               {"S_HeadL", "s_Head_l", 0},
                                               {"S_HeadM", "s_head_m", 0},
                                               {"S_HeadN", "s_head_n", 0},
                                               {"S_HeadO", "s_head_o", 0},
                                               {"S_HeadP", "s_head_p", 0},
                                               {"S_WigA", "s_Wig_a", 0},
                                               {"S_WigC", "s_Wig_c", 0},
                                               {"S_CollerQ", "s_coller_q", 0},
                                               {"S_CollerR", "s_coller_r", 0},
                                               {"S_CollerS", "s_coller_s", 0},
                                               {"S_CollerT", "s_coller_t", 0},
                                               {"S_GlassG", "glass_g", 0},
                                               {"S_RibbonK", "s_ribbon_k", 0},
                                               {"S_HeadQ", "s_Head_q", 0},
                                               {"S_HeadR", "s_Head_r", 0},
                                               {"S_HeadS", "s_Head_s", 0},
                                               {"S_HeadT", "s_Head_t", 0},
                                               {"S_HeadU", "s_Head_u", 0},
                                               {"S_WigB", "s_Wig_b", 0}};

void func_020c8aa0(struct Unk02159e0c *a0) {
    a0->mUnk_268 = data_0213cd70(0x5000, 0, 0);
    a0->mUnk_270 = data_0213cd78(0xc00, 0, 0);
}

void func_020c8a88(struct Unk02159e0c *a0, struct Unk02025bfc *a1) {
    func_020ca670(a1, a0->mUnk_04);
}

static inline BOOL func_020c85d0_inline(FSFile *a0) {
    return (a0->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL func_020c85d0_inline2(FSFile *a0) {
    return (a0->mStat & 1) ? TRUE : FALSE;
}

static inline u32 func_020c85d0_inline3(u32 a0, u32 a1) {
    return ((a1 >> 4) << 16) | ((a0 >> 3) & 0xffff);
}

static inline u32 func_020c85d0_inline4(u32 a0, u32 a1) {
    return ((a1 >> 3) << 16) | ((a0 >> 3) & 0xffff);
}

static inline u32 func_020c85d0_inline5(u32 a0) {
    return (a0 & 0xffff) << 3;
}

void func_020c85d0(struct Unk02159e0c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v30;
    s16 i;
    struct Unk020c8b58 *v4;
    struct Unk020c8b58B *v5;
    struct Unk020c8b58C *v6;
    struct Unk020ca3a8 *v7;
    NNSG3dResFileHeader *v8;
    NNSG3dResTex *v9;
    NNSG3dResMdlSet *v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u8 *v15;
    u8 b0[64];

    v1 = 1;
    switch (a0->mUnk_00) {
        case 0:
            break;
        case 1:
            for (v3 = 0; v3 < a0->mUnk_32; v3++) {
                v4 = &a0->mUnk_38[v3];
                if (func_020c85d0_inline(&v4->mUnk_00) && !func_020c85d0_inline2(&v4->mUnk_00)) {
                    v15 = (u8 *) v4->mUnk_48 + 0x60;
                    FS_CloseFile(&v4->mUnk_00);
                    func_0207e154(v4->mUnk_48, (u8 *) data_02141080[v3], (NNSiFndArchiveHeader *) v15);
                } else {
                    v1 = 0;
                }
            }
            if (v1 == 0) {
                return;
            }
            v2 = 0;
            for (v30 = 0; v30 < a0->mUnk_34; v30++) {
                v5 = &a0->mUnk_168[v30];
                if (v5->mUnk_04 != 0) {
                    func_0205ece8(b0, 0x40, data_021410b4, data_02141080[(u16) v5->mUnk_00], v5->mUnk_04);
                    v5->mUnk_08 = (s32) func_0207e0d0(b0);
                    v5->mUnk_0c = (s32) func_020ca23c(a0->mUnk_28, (NNSG3dResFileHeader *) v5->mUnk_08);
                    func_020ca368((void *) v5->mUnk_0c);
                    v2 = 1;
                } else {
                    v5->mUnk_0c = 0;
                }
            }
            a0->mUnk_00 = 2;
            if (v2 != 0) {
                for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                    v7 = (struct Unk020ca3a8 *) a0->mUnk_168[v3].mUnk_0c;
                    if (v7 == 0) {
                        continue;
                    }
                    v8 = (NNSG3dResFileHeader *) v7->mUnk_08;
                    v9 = NNS_G3dGetTex(v8);
                    if (v9 != 0) {
                        v11 = NNS_G3dTexGetRequiredSize(v9);
                        NNS_G3dTex4x4GetRequiredSize(v9);
                        v12 = NNS_G3dPlttGetRequiredSize(v9);
                        v13 = func_020c85d0_inline4(a0->mUnk_274 + func_020c85d0_inline5(a0->mUnk_270), v12);
                        v14 = func_020c85d0_inline3(a0->mUnk_26c + func_020c85d0_inline5(a0->mUnk_268), v11);
                        NNS_G3dTexSetTexKey(v9, v14, 0);
                        func_020741cc((struct Unk020741d4 *) v9, v13);
                        a0->mUnk_26c += v11;
                        a0->mUnk_274 += v12;
                        func_020074e0((struct Unk020074e0Z *) v9);
                        func_02007494((struct Unk02007494Z *) v9);
                    }
                    v10 = NNS_G3dGetMdlSet(v8);
                    if (v9 != 0) {
                        NNS_G3dBindMdlSet(v10, v9);
                    }
                }
            }
            a0->mUnk_26c = 0;
            a0->mUnk_274 = 0;
            break;
        case 2:
            a0->mUnk_00 = 3;
            for (i = 0; i < a0->mUnk_36; i++) {
                v6 = &a0->mUnk_1a8[i];
                v6->mUnk_08 = func_020caa6c(a0->mUnk_28, v6->mUnk_04, (void *) a0->mUnk_168[v6->mUnk_02].mUnk_0c);
                if (a0->mUnk_2c != 0) {
                    a0->mUnk_2c(a0, 0, i);
                }
                func_020ca4f4((struct Unk020ca4f4 *) a0->mUnk_04, v6->mUnk_08);
            }
            if (a0->mUnk_2c != 0) {
                a0->mUnk_2c(a0, 1, -1);
            }
            break;
        case 3:
            break;
        case 4:
            a0->mUnk_00 = 0;
            for (v3 = 0; v3 < a0->mUnk_36; v3++) {
                v6 = &a0->mUnk_1a8[v3];
                if (a0->mUnk_2c != 0) {
                    a0->mUnk_2c(a0, 2, v3);
                }
                func_020ca4b8((struct Unk020ca4b8 *) a0->mUnk_04, (struct Unk020ca4b8B *) v6->mUnk_08);
                v6->mUnk_08 = 0;
            }
            a0->mUnk_36 = 0;
            if (a0->mUnk_2c != 0) {
                a0->mUnk_2c(a0, 3, -1);
            }
            for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                v5 = &a0->mUnk_168[v3];
                if (v5->mUnk_0c != 0) {
                    func_020ca388((void *) v5->mUnk_0c);
                }
            }
            a0->mUnk_34 = 0;
            for (v3 = 0; v3 < a0->mUnk_32; v3++) {
                v4 = &a0->mUnk_38[v3];
                ArchiveUnload(v4->mUnk_48);
                v4->mUnk_48 = 0;
            }
            a0->mUnk_32 = 0;
            NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) a0->mUnk_28, 0x49464348);
            NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) a0->mUnk_28, 0x49464348);
            break;
    }
}

void func_020c85b4(struct Unk02159e0c *a0) {
    a0->mUnk_34 = 0;
    a0->mUnk_36 = 0;
    a0->mUnk_02 = a0->mUnk_02 | 2;
}

static inline void func_020c83b8_inline(u8 *a0, u8 *a1, s32 a2, s32 a3) {
    if (a1 != 0 && a2 != 0) {
        func_0205ece8(a0, 0x40, data_02141090, a1, a3);
    } else {
        func_0205ece8(a0, 0x40, data_021410a4, a3);
    }
}

s32 func_020c83b8(struct Unk02159e0c *a0, u16 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s16 v3;
    const struct Unk021304b0 *v4;
    s32 v5;
    s32 v6;
    struct Unk020c8b58 *v8;
    s32 v14;
    u8 *v15;
    s16 v16;
    struct Unk020c8b58B *v17;
    s16 v18;
    struct Unk020c8b58C *v19;
    u8 b16[68];
    enum func_020c83b8_enum { func_020c83b8_enum_0 } v13;

    v1 = a1;
    v4 = &data_021304b0[v1];
    v1 = a0->mUnk_32;
    v2 = 0;
    v5 = (s32) v4->mUnk_00;
    v6 = -1;
    for (v3 = 0; v3 < v1; v3++) {
        if (func_02061f3c(a0->mUnk_38[v3].mUnk_44, v5) == 0) {
            v6 = v3;
            break;
        }
    }
    if (v6 < 0) {
        a0->mUnk_32++;
        v8 = &a0->mUnk_38[(s16) v1];
        v6 = v1;
        v8->mUnk_44 = (s32) v4->mUnk_00;
        v13 = 0;
        func_020c83b8_inline(b16, (u8 *) v13, v4->mUnk_08, v8->mUnk_44);
        if (FS_OpenFile(&v8->mUnk_00, b16) != 0) {
            v14 = v8->mUnk_00.mProp.w.mUnk_08 - v8->mUnk_00.mProp.w.mUnk_04;
            v15 = func_02003850(a0->mUnk_28, ((v14 + 0xf) & ~0xf) + 0x60, 0x10);
            func_02087e80(&v8->mUnk_00, v15 + 0x60, v14);
            v8->mUnk_48 = (FSArchive *) v15;
            v2 = 1;
        }
    }
    v16 = a0->mUnk_34;
    a0->mUnk_34 = v16 + 1;
    v17 = &a0->mUnk_168[v16];
    v17->mUnk_00 = v6;
    v17->mUnk_04 = (s32) v4->mUnk_04;
    for (v18 = a0->mUnk_36; v18 < a0->mUnk_36 + a2; v18++) {
        v19 = &a0->mUnk_1a8[v18];
        v19->mUnk_00 = a1;
        v19->mUnk_02 = v16;
        v19->mUnk_04 = a3;
        v19->mUnk_08 = 0;
    }
    a0->mUnk_36 += a2;
    return v2;
}

void func_020c83a0(struct Unk02159e0c *a0) {
    a0->mUnk_02 = a0->mUnk_02 & ~2;
    a0->mUnk_00 = 1;
}

s32 func_020c8380(struct Unk02159e0c *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_00 == 3) {
        v1 = 1;
        a0->mUnk_00 = 4;
    }
    return v1;
}

s32 func_020c8354(struct Unk02159e0c *a0, s32 a1) {
    return (s32) data_02141080[a0->mUnk_168[a0->mUnk_1a8[(s16) a1].mUnk_02].mUnk_00];
}

void func_020c82a0(void) {
    u16 v1;
    const struct Unk0212c9dc *v3;
    FSFileID *v4;
    u8 b0[132];

    if (data_02158ad0 != 0) {
        return;
    }
    v1 = 0;
    do {
        v4 = &data_02158ad4[v1];
        v3 = &data_0212c9dc[v1];
        if (v3->mUnk_06 == 0) {
            func_0205ece8(b0, 0x80, data_02141058, v3->mUnk_00);
            ConvertPathToFileID(v4, b0);
        }
        v1++;
    } while (v1 < 0x267);
    data_02158ad0 = 1;
}

void func_020c829c(void) {}

void func_020c81b8(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk02158accB *v1;
    s16 v2;
    s32 v3;
    struct Unk02158accB *v4;
    struct Unk02158accB *v6;

    v1 = func_020038a8((s32 *) a0, 8);
    v1->mUnk_00 = (a1 << 2) + 1;
    v1->mUnk_04 = func_020038a8((s32 *) a0, (v1->mUnk_00 * sizeof(struct Unk02158accB)));
    v2 = 0;
    if (v1->mUnk_00 > 0) {
        v3 = 0;
        do {
            v4 = v1->mUnk_04;
            v6 = &v4[v2];
            {
                vu32 b0 = 0;
                MIi_CpuClearFast(b0, v6, 0x5000);
            }
            InitFile(&v6->mUnk_5000);
            v6->mUnk_5044 = 0xffff;
            v6->mUnk_5046 = v3;
            v2++;
        } while (v2 < v1->mUnk_00);
    }
    data_02158acc = v1;
    func_020066f0(0xc, func_020c829c);
}

struct Unk02158accB **func_020c81a4(void) {
    data_02158acc = 0;
    return &data_02158acc;
}

struct Unk020c8068X *func_020c8068(void *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk020c8068X *v1;
    s16 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v8;
    struct Unk020c8068Y *v3;

    v1 = func_020038a8(a0, 0x108);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    InitFile((FSFile *) v1->mUnk_04);
    func_020c9f18(v1->mUnk_48);
    v1->mUnk_6c = func_020034f0(a0, 0x12800);
    if (a1 == 0) {
        v1->mUnk_70 = v1->mUnk_6c;
    } else {
        v1->mUnk_70 = func_020034f0(a1, 0xa28);
    }
    v1->mUnk_74 = 0;
    v1->mUnk_78 = a3;
    v1->mUnk_7a = 0xffff;
    v1->mUnk_80 = a2;
    v1->mUnk_84 = 0;
    v1->mUnk_88 = 0;
    v1->mUnk_8c = 0;
    v1->mUnk_90 = 0;
    v1->mUnk_94 = 0;
    func_020ca2bc((struct Unk020ca2bc *) v1->mUnk_98);
    v2 = 0;
    v1->mUnk_b0 = v2;
    v1->mUnk_b4 = v2;
    v1->mUnk_b8 = v2;
    v1->mUnk_bc = v2;
    v3 = &v1->mUnk_c0;
    v4 = 0;
    v5 = 0;
    do {
        v3->mUnk_00[0].mUnk_00 = 1;
        v6 = 0;
        v3->mUnk_00[0].mUnk_02 = v5;
        do {
            ((s32 *) ((u8 *) v3->mUnk_00 + 4))[v6] = v4;
            v6++;
        } while (v6 < 2);
        v2++;
        v3++;
    } while (v2 < 6);
    v8 = v1->mUnk_70;
    if (v1->mUnk_6c != v8) {
        NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v8, 0x44464357);
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_6c, 0x4446434d);
    return v1;
}

void func_020c8050(void *a0, struct Unk02025bfc *a1) {
    struct Unk020c7b00 *v1;

    v1 = a0;
    func_020ca670(a1, &v1->mUnk_48);
}

s32 func_020c8000(struct Unk020c7b00 *a0) {
    s32 v1;

    a0->mUnk_b0 = data_0213cd70(0x4a00, 1, 0);
    v1 = data_0213cd78(0x2c00, 0, 0);
    a0->mUnk_b8 = v1;
    return v1;
}

s32 func_020c7fa4(struct Unk020c7b00 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a1 != 0xffff) {
        v1 = func_020c7b00(a0, a1, a2);
        do {
            func_020c7c48((struct Unk020c7c48W *) a0);
            func_0207eb80(1, 1);
            func_020c7bb0(a0);
        } while (a0->mUnk_00 != 4);
    }
    return v1;
}

s32 func_020c7f84(s16 *a0) {
    s32 v1;

    v1 = 0;
    if (*a0 == 4) {
        v1 = 1;
        *a0 = 5;
    }
    return v1;
}

s32 func_020c7e18(struct Unk020c7c48W *a0) {
    s32 v1;
    NNSiFndArchiveHeader *v2;
    s32 v3;
    u8 b4[16];
    u8 b20[64];

    v1 = (a0->mUnk_10 & 1) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (NNSiFndArchiveHeader *) (a0->mUnk_84 + 0x60);
    FS_CloseFile((FSFile *) a0->mUnk_04);
    func_0207e154((void *) a0->mUnk_84, data_0214101c, v2);
    func_020c729c(b4, 0x10, a0->mUnk_7a, a0->mUnk_7c);
    func_0205ece8(b20, 0x40, data_02141024, data_0214101c, b4);
    func_020ca1f8((struct Unk020ca1f8Z *) a0->mUnk_98, func_0207e0d0(b20));
    func_0205ece8(b20, 0x40, data_02141030, data_0214101c, b4);
    a0->mUnk_88 = func_0207e0d0(b20);
    func_0205ece8(b20, 0x40, data_0214103c, data_0214101c, b4);
    a0->mUnk_8c = func_0207e0d0(b20);
    func_0205ece8(b20, 0x40, data_0214104c, data_0214101c, b4);
    a0->mUnk_90 = func_02006b68(func_0207e0d0(b20));
    ArchiveUnload((FSArchive *) a0->mUnk_84);
    a0->mUnk_84 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_00 = 3;
    v3 = a0->mUnk_02 | 1;
    a0->mUnk_02 = v3;
    return v3;
}
