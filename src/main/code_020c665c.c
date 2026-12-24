#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02085d14.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0208a664.h"
#include "code_02094890.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "main/code_020959b8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cba04.h"
#include "main/code_020cfe78.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

const struct Unk02130384 data_02130384[25] = {{"Bgl_a", "Beagle", 3},
                                              {"Mdf_a", "Dachshund", 3},
                                              {"Chi_a", "Chihuahua", 4},
                                              {"Lab_a", "Labrador", 3},
                                              {"Sib_a", "Shiba", 3},
                                              {"Pdl_a", "Poodle", 3},
                                              {"Pug_a", "Pug", 3},
                                              {"Gsp_a", "Shepherd", 3},
                                              {"Kcs_a", "Cavalier", 3},
                                              {"Wcp_a", "Corgi", 3},
                                              {"Mnp_a", "MiniPin", 3},
                                              {"Siz_a", "ShihTzu", 3},
                                              {"Yok_a", "Yorkshire", 3},
                                              {"Mns_a", "Schnauzer", 3},
                                              {"Gld_a", "Golden", 3},
                                              {"Pap_a", "Papillon", 0},
                                              {"Mcz_a", "Maltese", 0},
                                              {"Sty_a", "Shetland", 3},
                                              {"Jrt_a", "Jack", 3},
                                              {"Dal_a", "Dalmatian", 3},
                                              {"Box_a", "Boxer", 3},
                                              {"Hsk_a", "Siberian", 3},
                                              {0, 0, 1},
                                              {0, 0, 1},
                                              {0, 0, 1}};

struct Unk02158ac4 *data_02158ac4;

char data_02140c58[] = "M_C";
char data_02140c68[] = "O_G";
char data_02140c6c[] = "O_B";
char data_02140c70[] = "O_H";
char data_02140c84[] = "O_C";
char data_02140c88[] = "M_B";
char data_02140c8c[] = "M_A";
char data_02140c90[] = "O_A";
char data_02140c94[] = "W_D";
char data_02140c98[] = "O_F";
char data_02140c9c[] = "W_C";
char data_02140ca0[] = "W_B";
char data_02140ca4[] = "O_E";
char data_02140cac[] = "W_A";
char data_02140cb0[] = "M_D";
char data_02140cb4[] = "O_D";
char *data_02140d88[16] = {
    data_02140c90, data_02140c8c, data_02140c88, data_02140c58, data_02140cb0, data_02140cac,
    data_02140ca0, data_02140c9c, data_02140c94, data_02140c6c, data_02140c84, data_02140cb4,
    data_02140ca4, data_02140c98, data_02140c68, data_02140c70,
};
u8 data_02140dc8[] = "/NPC/kenneldog_%d_2.dog";
u8 data_02140de0[] = "/NPC/kenneldog_%d.sci";
u8 data_02140df8[] = "/NPC/npcdog_%d_%d.dog";
u8 data_02140e10[] = "NDI";
u8 data_02140e14[] = "%s";
u8 data_02140e18[] = "/DogIconArc/%s.narc";
u8 data_02140e2c[] = "%s:%s.bncl";
u8 data_02140e38[] = "%s:%s.nce.bncd";
u8 data_02140e48[] = "%s:%s.NCLR";
u8 data_02140e54[] = "FCE";
u8 data_02140e58[] = "/OwnerIcon/%s.narc";
u8 data_02140e6c[] = "%s:%s.bncl";
u8 data_02140e78[] = "%s:fs_%s.nce.bncd";
u8 data_02140e8c[] = "%s:fs_%s.NCLR";
u8 data_02140e9c[] = "/Debug/col_b.nsbmd";
u8 data_02140eb0[] = "/Debug/col_a.nsbmd";
u8 data_02140ec4[] = "DKP:%s";
u8 data_02140ecc[] = "/Dog/Anm/Keep.narc";
u8 data_02140ee0[] = "DKP";
u8 data_02140ee4[] = "/Dog/Model/Tan_model.nsbmd";
u8 data_02140f00[] = "/Shadow/Dg_shadow.nsbmd";
u8 data_02140f18[] = "/Dog/Anm/Load/%s.nsbca";
u8 data_02140f30[] = "%s";
u8 data_02140f34[] = "/DogArc/%s.narc";
char data_021410c0[] = "up_e";
char data_021410c8[] = "up_h";
char data_021410d0[] = "up_l";
char data_021410d8[] = "up_a";
char data_021410e0[] = "up_g";
char data_021410e8[] = "up_c";
char data_021410f0[] = "up_c";
char data_021410f8[] = "up_b";
char data_02141100[] = "up_n";
char data_02141108[] = "up_m";
char data_02141110[] = "up_c";
char data_02141118[] = "up_f";
char data_02141120[] = "up_d";
char data_02141128[] = "res_a";
char data_02141130[] = "bow_h";
char data_02141138[] = "eat_b";
char data_02141140[] = "bow_b";
char data_02141148[] = "eat_a";
char data_02141150[] = "hop_f";
char data_02141158[] = "upR_i";
char data_02141160[] = "hop_g";
char data_02141168[] = "res_a";
char data_02141170[] = "hop_d";
char data_02141178[] = "bow_e";
char data_02141180[] = "bow_a";
char data_02141188[] = "bow_b";
char data_02141190[] = "bow_c";
char data_02141198[] = "hop_g";
char data_021411a0[] = "bow_b";
char data_021411a8[] = "dig_a";
char data_021411b0[] = "aom_m";
char data_021411b8[] = "hop_a";
char data_021411c0[] = "bow_f";
char data_021411c8[] = "hop_i";
char data_021411d0[] = "run_a";
char data_021411d8[] = "sit_a";
char data_021411e0[] = "hop_c";
char data_021411e8[] = "run_d";
char data_021411f0[] = "bow_d";
char data_021411f8[] = "bow_a";
char data_02141200[] = "upL_i";
char data_02141208[] = "hop_b";
char data_02141210[] = "bow_g";
char data_02141218[] = "run_b";
char data_02141220[] = "hop_h";
char data_02141228[] = "run_c";
char data_02141230[] = "bow_b";
char data_02141238[] = "bow_a";
char data_02141240[] = "nobi_a";
char data_02141248[] = "aomR_c";
char data_02141250[] = "jump_j";
char data_02141258[] = "Lhop_b";
char data_02141260[] = "wait_a";
char data_02141268[] = "Lsit_a";
char data_02141270[] = "sitR_d";
char data_02141278[] = "lieR_a";
char data_02141280[] = "aomR_i";
char data_02141288[] = "hopR_g";
char data_02141290[] = "Lbow_h";
char data_02141298[] = "aomL_b";
char data_021412a0[] = "sitR_e";
char data_021412a8[] = "akub_a";
char data_021412b0[] = "earM_a";
char data_021412b8[] = "bite_b";
char data_021412c0[] = "hopF_a";
char data_021412c8[] = "aomR_a";
char data_021412d0[] = "aomL_a";
char data_021412d8[] = "hopL_e";
char data_021412e0[] = "slip_a";
char data_021412e8[] = "hopL_g";
char data_021412f0[] = "sitR_b";
char data_021412f8[] = "oteL_b";
char data_02141300[] = "oteR_d";
char data_02141308[] = "resR_c";
char data_02141310[] = "oteR_a";
char data_02141318[] = "wait_c";
char data_02141320[] = "earL_b";
char data_02141328[] = "call_a";
char data_02141330[] = "earS_c";
char data_02141338[] = "aomL_f";
char data_02141340[] = "wait_b";
char data_02141348[] = "trot_a";
char data_02141350[] = "slip_b";
char data_02141358[] = "oteL_c";
char data_02141360[] = "slip_c";
char data_02141368[] = "sitL_e";
char data_02141370[] = "hopR_g";
char data_02141378[] = "bite_d";
char data_02141380[] = "oteR_g";
char data_02141388[] = "hopR_a";
char data_02141390[] = "earM_c";
char data_02141398[] = "bite_c";
char data_021413a0[] = "hopR_e";
char data_021413a8[] = "hopB_a";
char data_021413b0[] = "resR_b";
char data_021413b8[] = "lieL_a";
char data_021413c0[] = "oteR_b";
char data_021413c8[] = "aomL_c";
char data_021413d0[] = "oteL_d";
char data_021413d8[] = "Lhop_f";
char data_021413e0[] = "hopL_a";
char data_021413e8[] = "wait_e";
char data_021413f0[] = "saka_a";
char data_021413f8[] = "stop_a";
char data_02141400[] = "push_a";
char data_02141408[] = "sitL_b";
char data_02141410[] = "earL_a";
char data_02141418[] = "jump_d";
char data_02141420[] = "jump_e";
char data_02141428[] = "hopL_g";
char data_02141430[] = "jump_a";
char data_02141438[] = "jump_i";
char data_02141440[] = "call_c";
char data_02141448[] = "earS_a";
char data_02141450[] = "Lbow_f";
char data_02141458[] = "Lhop_d";
char data_02141460[] = "sitL_c";
char data_02141468[] = "Lbow_g";
char data_02141470[] = "bite_a";
char data_02141478[] = "aomR_b";
char data_02141480[] = "fung_a";
char data_02141488[] = "sitL_f";
char data_02141490[] = "pull_a";
char data_02141498[] = "earL_c";
char data_021414a0[] = "pooh_c";
char data_021414a8[] = "aomR_H";
char data_021414b0[] = "jump_g";
char data_021414b8[] = "walk_a";
char data_021414c0[] = "walk_b";
char data_021414c8[] = "aomR_d";
char data_021414d0[] = "jump_h";
char data_021414d8[] = "sitL_d";
char data_021414e0[] = "aomR_e";
char data_021414e8[] = "resL_b";
char data_021414f0[] = "aomL_L";
char data_021414f8[] = "Lhop_c";
char data_02141500[] = "Ldig_a";
char data_02141508[] = "A_U_st";
char data_02141510[] = "oteL_g";
char data_02141518[] = "lieR_b";
char data_02141520[] = "aomL_d";
char data_02141528[] = "lieL_b";
char data_02141530[] = "down_b";
char data_02141538[] = "resL_c";
char data_02141540[] = "pooh_a";
char data_02141548[] = "jump_b";
char data_02141550[] = "earS_d";
char data_02141558[] = "pooh_d";
char data_02141560[] = "aomL_H";
char data_02141568[] = "oteR_c";
char data_02141570[] = "aomL_e";
char data_02141578[] = "aomR_L";
char data_02141580[] = "Leat_a";
char data_02141588[] = "earM_d";
char data_02141590[] = "aomL_i";
char data_02141598[] = "call_d";
char data_021415a0[] = "oteL_a";
char data_021415a8[] = "aomR_f";
char data_021415b0[] = "sitR_f";
char data_021415b8[] = "aomR_k";
char data_021415c0[] = "jump_c";
char data_021415c8[] = "jump_f";
char data_021415d0[] = "aomL_k";
char data_021415d8[] = "call_b";
char data_021415e0[] = "earS_b";
char data_021415e8[] = "sitR_c";
char data_021415f0[] = "down_a";
char data_021415f8[] = "earM_b";
char data_02141600[] = "swing_a";
char data_02141608[] = "LhopF_a";
char data_02141610[] = "Lslip_a";
char data_02141618[] = "LA_U_st";
char data_02141620[] = "LoteR_b";
char data_02141628[] = "LoteL_b";
char data_02141630[] = "lookR_a";
char data_02141638[] = "LresL_c";
char data_02141640[] = "mouth_b";
char data_02141648[] = "LsitR_b";
char data_02141650[] = "LsitL_b";
char data_02141658[] = "LhopL_a";
char data_02141660[] = "LsitR_c";
char data_02141668[] = "LsitL_c";
char data_02141670[] = "LhopR_a";
char data_02141678[] = "stand_a";
char data_02141680[] = "downR_e";
char data_02141688[] = "LsitL_d";
char data_02141690[] = "ikaku_a";
char data_02141698[] = "LsitR_e";
char data_021416a0[] = "LsitL_e";
char data_021416a8[] = "LsitR_f";
char data_021416b0[] = "LhopB_a";
char data_021416b8[] = "Lpooh_d";
char data_021416c0[] = "LresR_c";
char data_021416c8[] = "Ldown_a";
char data_021416d0[] = "downR_b";
char data_021416d8[] = "mouth_a";
char data_021416e0[] = "whatR_b";
char data_021416e8[] = "shake_a";
char data_021416f0[] = "whatL_b";
char data_021416f8[] = "mouth_b";
char data_02141700[] = "downL_a";
char data_02141708[] = "stand_d";
char data_02141710[] = "whatR_c";
char data_02141718[] = "whatL_c";
char data_02141720[] = "downR_a";
char data_02141728[] = "LsitL_f";
char data_02141730[] = "whatR_d";
char data_02141738[] = "downL_b";
char data_02141740[] = "whatL_d";
char data_02141748[] = "ikaku_a";
char data_02141750[] = "poohL_b";
char data_02141758[] = "downL_e";
char data_02141760[] = "LsitR_d";
char data_02141768[] = "sit_aLH";
char data_02141770[] = "poohR_b";
char data_02141778[] = "downR_f";
char data_02141780[] = "downL_f";
char data_02141788[] = "stepL_a";
char data_02141790[] = "smell_d";
char data_02141798[] = "Lslip_c";
char data_021417a0[] = "Lnobi_a";
char data_021417a8[] = "Lwalk_a";
char data_021417b0[] = "call_st";
char data_021417b8[] = "A_U_end";
char data_021417c0[] = "earSL_e";
char data_021417c8[] = "sit_aRH";
char data_021417d0[] = "earSS_c";
char data_021417d8[] = "Lcall_c";
char data_021417e0[] = "callL_a";
char data_021417e8[] = "swing_d";
char data_021417f0[] = "callR_a";
char data_021417f8[] = "pullL_a";
char data_02141800[] = "hohuk_a";
char data_02141808[] = "pullR_a";
char data_02141810[] = "hohuk_b";
char data_02141818[] = "Lwait_b";
char data_02141820[] = "Lpooh_a";
char data_02141828[] = "Lcall_d";
char data_02141830[] = "stepR_a";
char data_02141838[] = "swing_c";
char data_02141840[] = "Lsaka_a";
char data_02141848[] = "earSS_a";
char data_02141850[] = "earSS_b";
char data_02141858[] = "Ljump_i";
char data_02141860[] = "smell_a";
char data_02141868[] = "turnL_a";
char data_02141870[] = "mouth_d";
char data_02141878[] = "smell_b";
char data_02141880[] = "whatL_a";
char data_02141888[] = "whatR_a";
char data_02141890[] = "swing_b";
char data_02141898[] = "waitR_d";
char data_021418a0[] = "Lcall_b";
char data_021418a8[] = "waitL_d";
char data_021418b0[] = "mouth_e";
char data_021418b8[] = "mouth_c";
char data_021418c0[] = "earSR_e";
char data_021418c8[] = "stand_b";
char data_021418d0[] = "shake_b";
char data_021418d8[] = "lookL_a";
char data_021418e0[] = "turnR_a";
char data_021418e8[] = "Lcall_a";
char data_021418f0[] = "upR_st_i";
char data_021418fc[] = "upL_st_i";
char data_02141908[] = "sit_st_a";
char data_02141914[] = "oteRRH_f";
char data_02141920[] = "oteRLH_f";
char data_0214192c[] = "Lsit_aLH";
char data_02141938[] = "oteLRH_f";
char data_02141944[] = "res_st_a";
char data_02141950[] = "LA_U_end";
char data_0214195c[] = "hop_st_a";
char data_02141968[] = "sitR_bLH";
char data_02141974[] = "sitL_bRL";
char data_02141980[] = "sitR_bLL";
char data_0214198c[] = "sitR_bRH";
char data_02141998[] = "sitL_bRH";
char data_021419a4[] = "sitL_bLH";
char data_021419b0[] = "down_aRH";
char data_021419bc[] = "down_aLH";
char data_021419c8[] = "LwhatR_b";
char data_021419d4[] = "LwhatL_b";
char data_021419e0[] = "B_L_goro";
char data_021419ec[] = "LdownR_a";
char data_021419f8[] = "LdownL_a";
char data_02141a04[] = "Likaku_a";
char data_02141a10[] = "LdownR_e";
char data_02141a1c[] = "LdownL_e";
char data_02141a28[] = "Likaku_a";
char data_02141a34[] = "LdownR_f";
char data_02141a40[] = "LdownL_f";
char data_02141a4c[] = "oteLLH_f";
char data_02141a58[] = "Lcall_st";
char data_02141a64[] = "wait_aRA";
char data_02141a70[] = "lieL_aRH";
char data_02141a7c[] = "lieR_aLL";
char data_02141a88[] = "lieL_aRL";
char data_02141a94[] = "Lswing_a";
char data_02141aa0[] = "lieL_bRH";
char data_02141aac[] = "lieR_bLL";
char data_02141ab8[] = "lieL_bRL";
char data_02141ac4[] = "Lswing_b";
char data_02141ad0[] = "wait_aRT";
char data_02141adc[] = "wait_aLA";
char data_02141ae8[] = "oteRLH_e";
char data_02141af4[] = "oteLRH_e";
char data_02141b00[] = "LcallL_a";
char data_02141b0c[] = "wait_aLA";
char data_02141b18[] = "wait_aRA";
char data_02141b24[] = "Lsit_aRH";
char data_02141b30[] = "LcallR_a";
char data_02141b3c[] = "wait_aRH";
char data_02141b48[] = "hohuk_st";
char data_02141b54[] = "wait_aLL";
char data_02141b60[] = "Lhohuk_a";
char data_02141b6c[] = "Lhohuk_b";
char data_02141b78[] = "sleepR_a";
char data_02141b84[] = "wait_aLH";
char data_02141b90[] = "sleepL_a";
char data_02141b9c[] = "wait_aRL";
char data_02141ba8[] = "iyaiya_a";
char data_02141bb4[] = "sleepR_b";
char data_02141bc0[] = "Lsmell_a";
char data_02141bcc[] = "sleepL_b";
char data_02141bd8[] = "Lsmell_b";
char data_02141be4[] = "smell_dH";
char data_02141bf0[] = "smell_dM";
char data_02141bfc[] = "smell_dL";
char data_02141c08[] = "smellL_d";
char data_02141c14[] = "smellR_d";
char data_02141c20[] = "wait_aLT";
char data_02141c2c[] = "standR_e";
char data_02141c38[] = "standL_e";
char data_02141c44[] = "lieR_bLH";
char data_02141c50[] = "refuse_f";
char data_02141c5c[] = "Lshake_b";
char data_02141c68[] = "B_L_kick";
char data_02141c74[] = "lieR_aLH";
char data_02141c80[] = "A_U_biteR";
char data_02141c8c[] = "up_walk_a";
char data_02141c98[] = "Lsit_st_a";
char data_02141ca4[] = "oteR_st_b";
char data_02141cb0[] = "oteL_st_b";
char data_02141cbc[] = "refuseU_b";
char data_02141cc8[] = "pooh_st_d";
char data_02141cd4[] = "refuseR_b";
char data_02141ce0[] = "B_L_downR";
char data_02141cec[] = "A_U_sit_b";
char data_02141cf8[] = "sitR_st_b";
char data_02141d04[] = "sitL_st_b";
char data_02141d10[] = "LsitL_bLH";
char data_02141d1c[] = "LsitL_bRH";
char data_02141d28[] = "LsitR_bLH";
char data_02141d34[] = "Lhop_st_a";
char data_02141d40[] = "LsitR_bRH";
char data_02141d4c[] = "LsitL_bRL";
char data_02141d58[] = "LsitR_bLL";
char data_02141d64[] = "sitR_st_c";
char data_02141d70[] = "sitL_st_c";
char data_02141d7c[] = "sitR_st_d";
char data_02141d88[] = "sitL_st_d";
char data_02141d94[] = "bow_sit_b";
char data_02141da0[] = "sitR_st_e";
char data_02141dac[] = "A_L_sit_a";
char data_02141db8[] = "sitL_st_e";
char data_02141dc4[] = "down_st_a";
char data_02141dd0[] = "down_st_b";
char data_02141ddc[] = "oteR_st_d";
char data_02141de8[] = "oteL_st_d";
char data_02141df4[] = "refuseU_d";
char data_02141e00[] = "refuseL_d";
char data_02141e0c[] = "refuseR_d";
char data_02141e18[] = "refuseL_b";
char data_02141e24[] = "B_L_downL";
char data_02141e30[] = "refuseD_b";
char data_02141e3c[] = "oteR_st_c";
char data_02141e48[] = "A_L_sit_c";
char data_02141e54[] = "oteL_st_c";
char data_02141e60[] = "refuseD_a";
char data_02141e6c[] = "refuseU_a";
char data_02141e78[] = "lieR_st_a";
char data_02141e84[] = "lieL_st_a";
char data_02141e90[] = "lieR_st_b";
char data_02141e9c[] = "lieL_st_b";
char data_02141ea8[] = "lieR_st_c";
char data_02141eb4[] = "lieL_st_c";
char data_02141ec0[] = "lieR_st_d";
char data_02141ecc[] = "lieL_st_d";
char data_02141ed8[] = "B_L_waitR";
char data_02141ee4[] = "Lhohuk_st";
char data_02141ef0[] = "LsleepR_a";
char data_02141efc[] = "saka_st_a";
char data_02141f08[] = "LsleepL_a";
char data_02141f14[] = "Liyaiya_a";
char data_02141f20[] = "LsleepR_b";
char data_02141f2c[] = "LsleepL_b";
char data_02141f38[] = "aomR_st_a";
char data_02141f44[] = "aomL_st_a";
char data_02141f50[] = "aomR_st_b";
char data_02141f5c[] = "aomL_st_b";
char data_02141f68[] = "aomR_st_c";
char data_02141f74[] = "aomL_st_c";
char data_02141f80[] = "aomR_st_d";
char data_02141f8c[] = "A_U_sit_a";
char data_02141f98[] = "aomL_st_d";
char data_02141fa4[] = "refuseR_a";
char data_02141fb0[] = "refuseL_a";
char data_02141fbc[] = "oteR_st_a";
char data_02141fc8[] = "oteL_st_a";
char data_02141fd4[] = "aomR_st_e";
char data_02141fe0[] = "aomL_st_e";
char data_02141fec[] = "oteR_st_g";
char data_02141ff8[] = "oteL_st_g";
char data_02142004[] = "A_U_biteL";
char data_02142010[] = "B_L_waitL";
char data_0214201c[] = "pooh_st_a";
char data_02142028[] = "Lpooh_st_a";
char data_02142034[] = "up_walkL_a";
char data_02142040[] = "up_walkR_a";
char data_0214204c[] = "LA_U_biteR";
char data_02142058[] = "poohR_st_b";
char data_02142064[] = "poohL_st_b";
char data_02142070[] = "LoteR_st_b";
char data_0214207c[] = "LoteL_st_b";
char data_02142088[] = "poohR_ed_b";
char data_02142094[] = "lookR_st_a";
char data_021420a0[] = "lookL_st_a";
char data_021420ac[] = "poohL_ed_b";
char data_021420b8[] = "LrefuseU_b";
char data_021420c4[] = "A_U_wait_b";
char data_021420d0[] = "LrefuseD_b";
char data_021420dc[] = "LrefuseL_b";
char data_021420e8[] = "LrefuseR_b";
char data_021420f4[] = "Lpooh_st_d";
char data_02142100[] = "A_L_lie_aR";
char data_0214210c[] = "LsitR_st_b";
char data_02142118[] = "LsitL_st_b";
char data_02142124[] = "LA_U_sit_b";
char data_02142130[] = "LsitR_st_c";
char data_0214213c[] = "A_U_down_b";
char data_02142148[] = "LsitL_st_c";
char data_02142154[] = "LsitR_st_d";
char data_02142160[] = "A_L_lie_aL";
char data_0214216c[] = "LsitL_st_d";
char data_02142178[] = "LsitR_st_e";
char data_02142184[] = "Lbow_sit_b";
char data_02142190[] = "LsitL_st_e";
char data_0214219c[] = "bow_lieR_b";
char data_021421a8[] = "bow_lieL_b";
char data_021421b4[] = "bow_aomR_b";
char data_021421c0[] = "bow_aomL_b";
char data_021421cc[] = "LA_L_sit_a";
char data_021421d8[] = "bow_aomR_c";
char data_021421e4[] = "Ldown_st_a";
char data_021421f0[] = "bow_aomL_c";
char data_021421fc[] = "Ldown_st_b";
char data_02142208[] = "whatR_st_a";
char data_02142214[] = "whatL_st_a";
char data_02142220[] = "A_L_sit_bR";
char data_0214222c[] = "whatR_st_b";
char data_02142238[] = "A_L_lie_bR";
char data_02142244[] = "whatL_st_b";
char data_02142250[] = "A_L_sit_bL";
char data_0214225c[] = "downR_st_a";
char data_02142268[] = "downL_st_a";
char data_02142274[] = "downR_st_b";
char data_02142280[] = "downL_st_b";
char data_0214228c[] = "whatR_st_c";
char data_02142298[] = "downR_st_c";
char data_021422a4[] = "whatL_st_c";
char data_021422b0[] = "downL_st_c";
char data_021422bc[] = "downR_st_d";
char data_021422c8[] = "downL_st_d";
char data_021422d4[] = "whatR_st_d";
char data_021422e0[] = "LoteL_st_c";
char data_021422ec[] = "whatL_st_d";
char data_021422f8[] = "LoteR_st_c";
char data_02142304[] = "downR_st_e";
char data_02142310[] = "LA_L_sit_c";
char data_0214231c[] = "downL_st_e";
char data_02142328[] = "A_L_lie_bL";
char data_02142334[] = "downR_st_f";
char data_02142340[] = "A_L_sit_st";
char data_0214234c[] = "downL_st_f";
char data_02142358[] = "LlieR_st_a";
char data_02142364[] = "LlieL_st_a";
char data_02142370[] = "LlieR_st_c";
char data_0214237c[] = "LlieL_st_c";
char data_02142388[] = "LlieR_st_d";
char data_02142394[] = "LlieL_st_d";
char data_021423a0[] = "A_L_down_a";
char data_021423ac[] = "refuseLU_e";
char data_021423b8[] = "refuseRU_e";
char data_021423c4[] = "refuseLL_e";
char data_021423d0[] = "refuseLR_e";
char data_021423dc[] = "refuseRL_e";
char data_021423e8[] = "refuseRR_e";
char data_021423f4[] = "Lsaka_st_a";
char data_02142400[] = "slip_end_b";
char data_0214240c[] = "mouth_st_c";
char data_02142418[] = "LaomR_st_b";
char data_02142424[] = "A_U_wait_a";
char data_02142430[] = "LaomL_st_b";
char data_0214243c[] = "LaomR_st_c";
char data_02142448[] = "A_L_down_c";
char data_02142454[] = "LaomL_st_c";
char data_02142460[] = "LaomR_st_d";
char data_0214246c[] = "LaomL_st_d";
char data_02142478[] = "waitR_st_d";
char data_02142484[] = "waitL_st_d";
char data_02142490[] = "LA_U_sit_a";
char data_0214249c[] = "stand_st_a";
char data_021424a8[] = "A_U_down_a";
char data_021424b4[] = "stand_st_d";
char data_021424c0[] = "stand_st_e";
char data_021424cc[] = "LA_U_biteL";
char data_021424d8[] = "oteRRH_st_f";
char data_021424e4[] = "oteRLH_st_f";
char data_021424f0[] = "oteLRH_st_f";
char data_021424fc[] = "oteLLH_st_f";
char data_02142508[] = "LA_U_wait_b";
char data_02142514[] = "necomaneR_b";
char data_02142520[] = "necomaneL_b";
char data_0214252c[] = "LA_L_lie_aR";
char data_02142538[] = "LA_U_down_b";
char data_02142544[] = "LA_L_lie_aL";
char data_02142550[] = "LwhatR_st_b";
char data_0214255c[] = "LA_L_sit_bR";
char data_02142568[] = "LwhatL_st_b";
char data_02142574[] = "LA_L_lie_bR";
char data_02142580[] = "necomaneR_c";
char data_0214258c[] = "necomaneL_c";
char data_02142598[] = "LdownR_st_a";
char data_021425a4[] = "LdownL_st_a";
char data_021425b0[] = "LdownR_st_b";
char data_021425bc[] = "LdownL_st_b";
char data_021425c8[] = "LdownR_st_c";
char data_021425d4[] = "LA_L_sit_bL";
char data_021425e0[] = "LdownL_st_c";
char data_021425ec[] = "LdownR_st_d";
char data_021425f8[] = "LdownL_st_d";
char data_02142604[] = "LdownR_st_e";
char data_02142610[] = "LdownL_st_e";
char data_0214261c[] = "LdownR_st_f";
char data_02142628[] = "LdownL_st_f";
char data_02142634[] = "LA_L_sit_st";
char data_02142640[] = "LA_L_lie_bL";
char data_0214264c[] = "A_L_sit_end";
char data_02142658[] = "oteRLH_st_e";
char data_02142664[] = "oteLRH_st_e";
char data_02142670[] = "LrefuseLU_e";
char data_0214267c[] = "LrefuseRU_e";
char data_02142688[] = "LA_L_down_a";
char data_02142694[] = "sleepR_st_a";
char data_021426a0[] = "sleepL_st_a";
char data_021426ac[] = "A_L_down_bR";
char data_021426b8[] = "sleepR_st_b";
char data_021426c4[] = "sleepL_st_b";
char data_021426d0[] = "sleepR_st_c";
char data_021426dc[] = "sleepL_st_c";
char data_021426e8[] = "sleepR_st_e";
char data_021426f4[] = "sleepL_st_e";
char data_02142700[] = "sleepR_st_f";
char data_0214270c[] = "A_L_down_bL";
char data_02142718[] = "sleepL_st_f";
char data_02142724[] = "Lslip_end_b";
char data_02142730[] = "sleepR_st_h";
char data_0214273c[] = "sleepL_st_h";
char data_02142748[] = "LA_U_wait_a";
char data_02142754[] = "LA_L_down_c";
char data_02142760[] = "Lstand_st_a";
char data_0214276c[] = "standR_st_b";
char data_02142778[] = "standL_st_b";
char data_02142784[] = "standR_st_c";
char data_02142790[] = "standL_st_c";
char data_0214279c[] = "LA_U_down_a";
char data_021427a8[] = "A_L_down_st";
char data_021427b4[] = "necomaneR_a";
char data_021427c0[] = "necomaneL_a";
char data_021427cc[] = "A_L_down_end";
char data_021427dc[] = "A_L_switch_c";
char data_021427ec[] = "LA_L_sit_end";
char data_021427fc[] = "LsleepR_st_a";
char data_0214280c[] = "LsleepL_st_a";
char data_0214281c[] = "LsleepR_st_b";
char data_0214282c[] = "LsleepL_st_b";
char data_0214283c[] = "LsleepR_st_c";
char data_0214284c[] = "LsleepL_st_c";
char data_0214285c[] = "LA_L_down_bR";
char data_0214286c[] = "LsleepR_st_f";
char data_0214287c[] = "LsleepL_st_f";
char data_0214288c[] = "LsleepR_st_h";
char data_0214289c[] = "LsleepL_st_h";
char data_021428ac[] = "LA_L_down_bL";
char data_021428bc[] = "LA_L_down_st";
char data_021428cc[] = "LA_L_down_end";
char data_021428dc[] = "A_L_switch_bL";
char data_021428ec[] = "LA_L_switch_c";
char data_021428fc[] = "A_L_switch_dR";
char data_0214290c[] = "A_L_switch_aR";
char data_0214291c[] = "A_L_switch_aL";
char data_0214292c[] = "A_L_switch_dL";
char data_0214293c[] = "A_L_switch_bR";
char data_0214294c[] = "necomaneR_st_b";
char data_0214295c[] = "necomaneL_st_b";
char data_0214296c[] = "LA_L_switch_bL";
char data_0214297c[] = "necomaneR_st_c";
char data_0214298c[] = "necomaneL_st_c";
char data_0214299c[] = "LA_L_switch_aR";
char data_021429ac[] = "LA_L_switch_dR";
char data_021429bc[] = "LA_L_switch_aL";
char data_021429cc[] = "necomaneR_st_a";
char data_021429dc[] = "necomaneL_st_a";
char data_021429ec[] = "LA_L_switch_bR";
char data_021429fc[] = "LA_L_switch_dL";
const struct Unk0208a824B data_021294e4 = {1, {{0x47, 0x3e000}}};
const struct Unk0208a824B data_021294f0 = {1, {{0x47, 0xa000}}};
const struct Unk0208a824B data_021294fc = {1, {{0x38, 0xa000}}};
const struct Unk0208a824B data_02129508 = {1, {{0x47, 0xf000}}};
const struct Unk0208a824B data_02129514 = {1, {{0x1a, 0xc000}}};
const struct Unk0208a824B data_02129520 = {1, {{0x47, 0x33000}}};
const struct Unk0208a824B data_0212952c = {1, {{0x1a, 0x41000}}};
const struct Unk0208a824B data_02129538 = {1, {{0x1a, 0x28000}}};
const struct Unk0208a824B data_02129544 = {1, {{0x47, 0x40000}}};
const struct Unk0208a824B data_02129550 = {1, {{7, 0xc000}}};
const struct Unk0208a824B data_0212955c = {1, {{0x38, 0xb000}}};
const struct Unk0208a824B data_02129568 = {1, {{0x48, 0x21000}}};
const struct Unk0208a824B data_02129574 = {1, {{0x23, 0x1a000}}};
const struct Unk0208a824B data_02129580 = {1, {{0x2a, 0x6000}}};
const struct Unk0208a824B data_0212958c = {1, {{0x19, 0x18000}}};
const struct Unk0208a824B data_02129598 = {1, {{0x38, 0x1d000}}};
const struct Unk0208a824B data_021295a4 = {1, {{0x38, 0x23000}}};
const struct Unk0208a824B data_021295b0 = {1, {{0x16, 0x1b000}}};
const struct Unk0208a824B data_021295bc = {1, {{0x48, 0x5000}}};
const struct Unk0208a824B data_021295c8 = {1, {{5, 0x15000}}};
const struct Unk0208a824B data_021295d4 = {1, {{0x1a, 0xc000}}};
const struct Unk0208a824B data_021295e0 = {1, {{0x48, 0xf000}}};
const struct Unk0208a824B data_021295ec = {1, {{0x49, 0x33000}}};
const struct Unk0208a824B data_021295f8 = {1, {{0x38, 0x42000}}};
const struct Unk0208a824B data_02129604 = {1, {{0x48, 0x37000}}};
const struct Unk0208a824B data_02129610 = {1, {{0x46, 0x9000}}};
const struct Unk0208a824B data_0212961c = {1, {{0x38, 0xf000}}};
const struct Unk0208a824B data_02129628 = {1, {{0x46, 0xb000}}};
const struct Unk0208a824B data_02129634 = {1, {{0x20, 0x2d000}}};
const struct Unk0208a824B data_02129640 = {1, {{0x48, 0x3d000}}};
const struct Unk0208a824B data_0212964c = {1, {{0x42, 0xa000}}};
const struct Unk0208a824B data_02129658 = {1, {{0x24, 0x1000}}};
const struct Unk0208a824B data_02129664 = {1, {{0, 0x2a000}}};
const struct Unk0208a824B data_02129670 = {1, {{0x47, 0x3f000}}};
const struct Unk0208a824B data_0212967c = {1, {{0x18, 0x1000}}};
const struct Unk0208a824B data_02129688 = {1, {{0x38, 0xf000}}};
const struct Unk0208a824B data_02129694 = {1, {{0x48, 0x6000}}};
const struct Unk0208a824B data_021296a0 = {1, {{0x48, 0x17000}}};
const struct Unk0208a824B data_021296ac = {1, {{0x48, 0x27000}}};
const struct Unk0208a824B data_021296b8 = {1, {{5, 0x16000}}};
const struct Unk0208a824B data_021296c4 = {1, {{2, 0xa000}}};
const struct Unk0208a824B data_021296d0 = {1, {{0x48, 0xf000}}};
const struct Unk0208a824B data_021296dc = {1, {{0x2a, 0x1000}}};
const struct Unk0208a824B data_021296e8 = {1, {{3, 0x11000}}};
const struct Unk0208a824B data_021296f4 = {1, {{0, 0xc000}}};
const struct Unk0208a824B data_02129700 = {1, {{0x48, 0xc000}}};
const struct Unk0208a824B data_0212970c = {1, {{0x17, 0x1b000}}};
const struct Unk0208a824B data_02129718 = {1, {{0x47, 0x8000}}};
const struct Unk0208a824B data_02129724 = {1, {{0x48, 0x13000}}};
const struct Unk0208a824B data_02129730 = {1, {{0x17, 0xc000}}};
const struct Unk0208a824B data_0212973c = {1, {{0x1b, 0xc000}}};
const struct Unk0208a824B data_02129748 = {1, {{0x48, 0xc000}}};
const struct Unk0208a824B data_02129754 = {1, {{0x28, 0x1000}}};
const struct Unk0208a824B data_02129760 = {1, {{0x19, 0x3000}}};
const struct Unk0208a824B data_0212976c = {1, {{0x1b, 0x9000}}};
const struct Unk0208a824B data_02129778 = {1, {{0x47, 0xc000}}};
const struct Unk0208a824B data_02129784 = {1, {{0x38, 0xa000}}};
const struct Unk0208a824B data_02129790 = {1, {{0x1b, 0xc000}}};
const struct Unk0208a824B data_0212979c = {1, {{0x48, 0xa000}}};
const struct Unk0208a824B data_021297a8 = {1, {{0x2a, 0x9000}}};
const struct Unk0208a824B data_021297b4 = {1, {{0x20, 0xf000}}};
const struct Unk0208a824B data_021297c0 = {1, {{0x39, 0xd000}}};
const struct Unk0208a824B data_021297cc = {1, {{0x38, 0x1000}}};
const struct Unk0208a824B data_021297d8 = {1, {{0x2b, 0x1000}}};
const struct Unk0208a824B data_021297e4 = {1, {{0x2a, 0x5000}}};
const struct Unk0208a824B data_021297f0 = {1, {{0x23, 0xe000}}};
const struct Unk0208a824B data_021297fc = {1, {{0x2a, 0x18000}}};
const struct Unk0208a824B data_02129808 = {1, {{0x48, 0x44000}}};
const struct Unk0208a824B data_02129814 = {1, {{0x48, 0x1000}}};
const struct Unk0208a824B data_02129820 = {1, {{0, 0x1b000}}};
const struct Unk0208a824B data_0212982c = {1, {{0x38, 0x1000}}};
const struct Unk0208a824B data_02129838 = {1, {{0x48, 0x1c000}}};
const struct Unk0208a824B data_02129844 = {1, {{0x38, 0x2d000}}};
const struct Unk0208a824B data_02129850 = {1, {{0xd, 0x5000}}};
const struct Unk0208a824B data_0212985c = {1, {{0x48, 0x23000}}};
const struct Unk0208a824B data_02129868 = {1, {{0x36, 0x14000}}};
const struct Unk0208a824B data_02129874 = {1, {{0xc, 0xf000}}};
const struct Unk0208a824B data_02129880 = {1, {{0x17, 0x14000}}};
const struct Unk0208a824B data_0212988c = {1, {{0x2a, 0xa000}}};
const struct Unk0208a824B data_02129898 = {1, {{0x2b, 0xf000}}};
const struct Unk0208a824B data_021298a4 = {1, {{0x39, 0x2c000}}};
const struct Unk0208a824B data_021298b0 = {1, {{0x48, 0x51000}}};
const struct Unk0208a824B data_021298bc = {1, {{0x48, 0x13000}}};
const struct Unk0208a824B data_021298c8 = {1, {{0x15, 0x13000}}};
const struct Unk0208a824B data_021298d4 = {1, {{0x1a, 0x4000}}};
const struct Unk0208a824B data_021298e0 = {1, {{0x48, 0x19000}}};
const struct Unk0208a824B data_021298ec = {1, {{0x47, 0x13000}}};
const struct Unk0208a824B data_021298f8 = {1, {{0, 0xf000}}};
const struct Unk0208a824B data_02129904 = {1, {{0x2a, 0x14000}}};
const struct Unk0208a824B data_02129910 = {1, {{0x46, 0x5e000}}};
const struct Unk0208a824B data_0212991c = {1, {{1, 0x13000}}};
const struct Unk0208a824B data_02129928 = {1, {{0x4c, 0x6a000}}};
const struct Unk0208a824B data_02129934 = {1, {{0xe, 0x23000}}};
const struct Unk0208a824B data_02129940 = {1, {{0x48, 0x33000}}};
const struct Unk0208a824B data_0212994c = {1, {{1, 0x13000}}};
const struct Unk0208a824B data_02129958 = {1, {{0x48, 0x12000}}};
const struct Unk0208a824B data_02129964 = {1, {{0x1b, 0x5000}}};
const struct Unk0208a824B data_02129970 = {1, {{0x38, 0x27000}}};
const struct Unk0208a824B data_0212997c = {1, {{0x20, 0x3c000}}};
const struct Unk0208a824B data_02129988 = {1, {{0xe, 0xc000}}};
const struct Unk0208a824B data_02129994 = {1, {{0x13, 0x1e000}}};
const struct Unk0208a824B data_021299a0 = {1, {{0x48, 0x2f000}}};
const struct Unk0208a824B data_021299ac = {1, {{0x48, 0x4b000}}};
const struct Unk0208a824B data_021299b8 = {1, {{0x48, 0xd000}}};
const struct Unk0208a824B data_021299c4 = {1, {{0x2b, 0x3c000}}};
const struct Unk0208a824B data_021299d0 = {1, {{9, 0x8000}}};
const struct Unk0208a824B data_021299dc = {1, {{0x2f, 0xb000}}};
const struct Unk0208a824B data_021299e8 = {1, {{0x48, 0x18000}}};
const struct Unk0208a824B data_021299f4 = {1, {{0x48, 0x26000}}};
const struct Unk0208a824B data_02129a00 = {1, {{0x48, 0x28000}}};
const struct Unk0208a824B data_02129a0c = {1, {{0x37, 0xe000}}};
const struct Unk0208a824B data_02129a18 = {1, {{0x48, 0x1b000}}};
const struct Unk0208a824B data_02129a24 = {1, {{0x48, 0x5000}}};
const struct Unk0208a824B data_02129a30 = {1, {{0x48, 0x1d000}}};
const struct Unk0208a824B data_02129a3c = {1, {{0x48, 0x12000}}};
const struct Unk0208a824B data_02129a48 = {1, {{0x29, 0x1000}}};
const struct Unk0208a824B data_02129a54 = {1, {{0xe, 0x16000}}};
const struct Unk0208a824B data_02129a60 = {1, {{0x38, 0x2d000}}};
const struct Unk0208a824B data_02129a6c = {1, {{0x48, 0x18000}}};
const struct Unk0208a824B data_02129a78 = {1, {{0x48, 0xf000}}};
const struct Unk0208a824B data_02129a84 = {1, {{0x48, 0x3a000}}};
const struct Unk0208a824B data_02129a90 = {1, {{0x24, 0xf000}}};
const struct Unk0208a824B data_02129a9c = {1, {{8, 0x23000}}};
const struct Unk0208a824B data_02129aa8 = {1, {{0x48, 0x1c000}}};
const struct Unk0208a824B data_02129ab4 = {1, {{0x48, 0x27000}}};
const struct Unk0208a824B data_02129ac0 = {1, {{0x47, 0x37000}}};
const struct Unk0208a824B data_02129acc = {1, {{0x48, 0xa000}}};
const struct Unk0208a824B data_02129ad8 = {1, {{0x48, 0x27000}}};
const struct Unk0208a824B data_02129ae4 = {1, {{0x1c, 0xc000}}};
const struct Unk0208a824B data_02129af0 = {1, {{0x48, 0x2e000}}};
const struct Unk0208a824B data_02129afc = {2, {{0x48, 0x8000}, {0x48, 0x16000}}};
const struct Unk0208a824B data_02129b10 = {2, {{0x46, 0x2a000}, {0x46, 0x2e000}}};
const struct Unk0208a824B data_02129b24 = {2, {{0x47, 0xb000}, {0x47, 0x12000}}};
const struct Unk0208a824B data_02129b38 = {2, {{0x2a, 0x11000}, {0x2a, 0x33000}}};
const struct Unk0208a824B data_02129b4c = {2, {{0x2c, 0x3000}, {0x2c, 0x12000}}};
const struct Unk0208a824B data_02129b60 = {2, {{0x47, 0x2d000}, {0x46, 0x32000}}};
const struct Unk0208a824B data_02129b74 = {2, {{0x47, 0x18000}, {0x46, 0x1a000}}};
const struct Unk0208a824B data_02129b88 = {2, {{0x46, 0x30000}, {0x47, 0x32000}}};
const struct Unk0208a824B data_02129b9c = {2, {{0x48, 0x20000}, {0x48, 0x32000}}};
const struct Unk0208a824B data_02129bb0 = {2, {{0x46, 0x1a000}, {0x47, 0x1e000}}};
const struct Unk0208a824B data_02129bc4 = {2, {{0x37, 0x28000}, {0x37, 0x45000}}};
const struct Unk0208a824B data_02129bd8 = {2, {{0x48, 0x9000}, {0x48, 0x15000}}};
const struct Unk0208a824B data_02129bec = {2, {{0x3a, 0x42000}, {0x3b, 0x6c000}}};
const struct Unk0208a824B data_02129c00 = {2, {{0x47, 0x23000}, {0x48, 0x2d000}}};
const struct Unk0208a824B data_02129c14 = {2, {{0x3a, 0x28000}, {0x3b, 0x4d000}}};
const struct Unk0208a824B data_02129c28 = {2, {{0x47, 0xd000}, {0x46, 0xf000}}};
const struct Unk0208a824B data_02129c3c = {2, {{0x47, 0x1a000}, {0x46, 0x1d000}}};
const struct Unk0208a824B data_02129c50 = {2, {{0x47, 0x16000}, {0x47, 0x1c000}}};
const struct Unk0208a824B data_02129c64 = {2, {{0x47, 0x16000}, {0x48, 0x26000}}};
const struct Unk0208a824B data_02129c78 = {2, {{0x2a, 0x21000}, {0x2b, 0x32000}}};
const struct Unk0208a824B data_02129c8c = {2, {{0x2a, 0x16000}, {0x2b, 0x42000}}};
const struct Unk0208a824B data_02129ca0 = {2, {{0x47, 0x25000}, {0x46, 0x28000}}};
const struct Unk0208a824B data_02129cb4 = {2, {{0x48, 0x10000}, {0x47, 0x1b000}}};
const struct Unk0208a824B data_02129cc8 = {2, {{0x48, 0x17000}, {0x48, 0x21000}}};
const struct Unk0208a824B data_02129cdc = {2, {{0x47, 0x22000}, {0x48, 0x2d000}}};
const struct Unk0208a824B data_02129cf0 = {2, {{0x48, 0xe000}, {0x48, 0x56000}}};
const struct Unk0208a824B data_02129d04 = {2, {{0x47, 0x5f000}, {0x48, 0x87000}}};
const struct Unk0208a824B data_02129d18 = {2, {{0x47, 0x3000}, {0x48, 0x12000}}};
const struct Unk0208a824B data_02129d2c = {2, {{0x46, 0x7000}, {0x47, 0x9000}}};
const struct Unk0208a824B data_02129d40 = {2, {{0x47, 0x18000}, {0x48, 0x27000}}};
const struct Unk0208a824B data_02129d54 = {2, {{0x47, 0x16000}, {0x48, 0x29000}}};
const struct Unk0208a824B data_02129d68 = {2, {{0x46, 0xd000}, {0x48, 0xe000}}};
const struct Unk0208a824B data_02129d7c = {2, {{0x47, 0x18000}, {0x48, 0x26000}}};
const struct Unk0208a824B data_02129d90 = {2, {{0x47, 0x12000}, {0x46, 0x14000}}};
const struct Unk0208a824B data_02129da4 = {2, {{0x46, 0x9000}, {0x41, 0xc000}}};
const struct Unk0208a824B data_02129db8 = {2, {{0x47, 0x5000}, {0x48, 0x1e000}}};
const struct Unk0208a824B data_02129dcc = {2, {{0x46, 0x5000}, {0x49, 0x2c000}}};
const struct Unk0208a824B data_02129de0 = {2, {{0x48, 0x21000}, {0x48, 0x26000}}};
const struct Unk0208a824B data_02129df4 = {2, {{0x48, 0x18000}, {0x48, 0x23000}}};
const struct Unk0208a824B data_02129e08 = {2, {{0x47, 0x46000}, {0x48, 0x4e000}}};
const struct Unk0208a824B data_02129e1c = {2, {{0x47, 0xa000}, {0x46, 0x3a000}}};
const struct Unk0208a824B data_02129e30 = {2, {{0x48, 0x5000}, {0x48, 0x45000}}};
const struct Unk0208a824B data_02129e44 = {2, {{0x48, 0xa000}, {0x48, 0x19000}}};
const struct Unk0208a824B data_02129e58 = {2, {{0x48, 0x26000}, {0x48, 0x3c000}}};
const struct Unk0208a824B data_02129e6c = {2, {{0x48, 0xe000}, {0x48, 0x3b000}}};
const struct Unk0208a824B data_02129e80 = {2, {{0x48, 0xb000}, {0x47, 0x1f000}}};
const struct Unk0208a824B data_02129e94 = {2, {{0x48, 0x27000}, {0x48, 0x3c000}}};
const struct Unk0208a824B data_02129ea8 = {2, {{0x48, 0xd000}, {0x48, 0x2b000}}};
const struct Unk0208a824B data_02129ebc = {2, {{0x48, 0x13000}, {0x47, 0x1c000}}};
const struct Unk0208a824B data_02129ed0 = {2, {{0x48, 0x7a000}, {0x47, 0x7c000}}};
const struct Unk0208a824B data_02129ee4 = {2, {{0x48, 0x18000}, {0x47, 0x26000}}};
const struct Unk0208a824B data_02129ef8 = {2, {{0x48, 0}, {0x47, 0xf000}}};
const struct Unk0208a824B data_02129f0c = {2, {{0x47, 0x4000}, {0x48, 0x16000}}};
const struct Unk0208a824B data_02129f20 = {2, {{0x47, 0xa000}, {0x48, 0xc000}}};
const struct Unk0208a824B data_02129f34 = {2, {{0x48, 0xc000}, {0x47, 0x2b000}}};
const struct Unk0208a824B data_02129f48 = {2, {{0x47, 0}, {0x48, 0xe000}}};
const struct Unk0208a824B data_02129f5c = {2, {{0x48, 0x2e000}, {0x47, 0x31000}}};
const struct Unk0208a824B data_02129f70 = {2, {{0x48, 0x23000}, {0x48, 0x2c000}}};
const struct Unk0208a824B data_02129f84 = {2, {{0x47, 0x1b000}, {0x48, 0x21000}}};
const struct Unk0208a824B data_02129f98 = {2, {{0x48, 0x1c000}, {0x48, 0x26000}}};
const struct Unk0208a824B data_02129fac = {2, {{0x46, 0x22000}, {0x47, 0x24000}}};
const struct Unk0208a824B data_02129fc0 = {2, {{0x4c, 0x6000}, {0x4c, 0x8000}}};
const struct Unk0208a824B data_02129fd4 = {2, {{0x48, 0xa000}, {0x48, 0x19000}}};
const struct Unk0208a824B data_02129fe8 = {2, {{0x48, 0x1f000}, {0x48, 0x25000}}};
const struct Unk0208a824B data_02129ffc = {2, {{0x41, 0x1000}, {0x47, 0x5000}}};
const struct Unk0208a824B data_0212a010 = {2, {{0x49, 0xc000}, {0x47, 0x2e000}}};
const struct Unk0208a824B data_0212a024 = {2, {{0x46, 0x10000}, {0x47, 0x15000}}};
const struct Unk0208a824B data_0212a038 = {2, {{0x48, 0x18000}, {0x47, 0x21000}}};
const struct Unk0208a824B data_0212a04c = {2, {{0x48, 0x16000}, {0x47, 0x18000}}};
const struct Unk0208a824B data_0212a060 = {2, {{0x48, 0x42000}, {0x47, 0x44000}}};
const struct Unk0208a824B data_0212a074 = {2, {{0x48, 0x15000}, {0x48, 0x2c000}}};
const struct Unk0208a824B data_0212a088 = {2, {{0x38, 0xc000}, {0x3e, 0x34000}}};
const struct Unk0208a824B data_0212a09c = {2, {{0x48, 0xf000}, {0x48, 0x21000}}};
const struct Unk0208a824B data_0212a0b0 = {2, {{0x46, 0x10000}, {0x47, 0x2c000}}};
const struct Unk0208a824B data_0212a0c4 = {2, {{0x44, 0x7000}, {0x42, 0x8000}}};
const struct Unk0208a824B data_0212a0d8 = {2, {{0x48, 0x17000}, {0x48, 0x32000}}};
const struct Unk0208a824B data_0212a0ec = {2, {{0x46, 0x1b000}, {0x47, 0x26000}}};
const struct Unk0208a824B data_0212a100 = {2, {{0x47, 0}, {0x48, 0x10000}}};
const struct Unk0208a824B data_0212a114 = {2, {{0x46, 0x3000}, {0x47, 0x6000}}};
const struct Unk0208a824B data_0212a128 = {2, {{0x48, 0x12000}, {0x47, 0x21000}}};
const struct Unk0208a824B data_0212a13c = {2, {{0x48, 0x9000}, {0x48, 0x26000}}};
const struct Unk0208a824B data_0212a150 = {2, {{0x48, 0x1c000}, {0x48, 0x3a000}}};
const struct Unk0208a824B data_0212a164 = {2, {{0x47, 0x1000}, {0x48, 0x14000}}};
const struct Unk0208a824B data_0212a178 = {2, {{0x48, 0x10000}, {0x48, 0x35000}}};
const struct Unk0208a824B data_0212a18c = {2, {{0x2d, 0x1b000}, {0x2d, 0x6c000}}};
const struct Unk0208a824B data_0212a1a0 = {2, {{0x47, 0x11000}, {0x48, 0x1a000}}};
const struct Unk0208a824B data_0212a1b4 = {2, {{0x3a, 0x1e000}, {0x3b, 0x82000}}};
const struct Unk0208a824B data_0212a1c8 = {2, {{0x47, 0xa000}, {0x48, 0x1a000}}};
const struct Unk0208a824B data_0212a1dc = {2, {{1, 0x14000}, {0, 0x20000}}};
const struct Unk0208a824B data_0212a1f0 = {2, {{0x2a, 0x2000}, {0x2b, 0x16000}}};
const struct Unk0208a824B data_0212a204 = {2, {{0x48, 0x19000}, {0x47, 0x2f000}}};
const struct Unk0208a824B data_0212a218 = {2, {{0x47, 0x19000}, {0x47, 0x29000}}};
const struct Unk0208a824B data_0212a22c = {2, {{0x47, 0x1000}, {0x48, 0xf000}}};
const struct Unk0208a824B data_0212a240 = {2, {{0x48, 0x51000}, {0x48, 0x5d000}}};
const struct Unk0208a824B data_0212a254 = {2, {{2, 0x14000}, {1, 0x28000}}};
const struct Unk0208a824B data_0212a268 = {2, {{0x47, 0xc000}, {0x47, 0x2a000}}};
const struct Unk0208a824B data_0212a27c = {2, {{0x48, 0x21000}, {0x48, 0x31000}}};
const struct Unk0208a824B data_0212a290 = {2, {{0x48, 0x17000}, {0x48, 0x1b000}}};
const struct Unk0208a824B data_0212a2a4 = {2, {{0x48, 0x20000}, {0x47, 0x28000}}};
const struct Unk0208a824B data_0212a2b8 = {2, {{0x48, 0x11000}, {0x47, 0x17000}}};
const struct Unk0208a824B data_0212a2cc = {2, {{0x47, 0x18000}, {0x47, 0x1a000}}};
const struct Unk0208a824B data_0212a2e0 = {2, {{0x48, 0}, {0x47, 0xe000}}};
const struct Unk0208a824B data_0212a2f4 = {2, {{0x48, 0x16000}, {0x47, 0x18000}}};
const struct Unk0208a824B data_0212a308 = {2, {{0x47, 0xf000}, {0x48, 0x1f000}}};
const struct Unk0208a824B data_0212a31c = {2, {{0x48, 0x12000}, {0x47, 0x14000}}};
const struct Unk0208a824B data_0212a330 = {2, {{0x46, 0x1b000}, {0x47, 0x1c000}}};
const struct Unk0208a824B data_0212a344 = {2, {{0x47, 0xc000}, {0x46, 0x10000}}};
const struct Unk0208a824B data_0212a358 = {2, {{0x29, 0xc000}, {0x2a, 0x3c000}}};
const struct Unk0208a824B data_0212a36c = {2, {{0x47, 0x13000}, {0x46, 0x14000}}};
const struct Unk0208a824B data_0212a380 = {2, {{0x2c, 0x6000}, {0x2c, 0x10000}}};
const struct Unk0208a824B data_0212a394 = {2, {{0x48, 0xc000}, {0x48, 0x25000}}};
const struct Unk0208a824B data_0212a3a8 = {2, {{0x48, 0xf000}, {0x47, 0x1b000}}};
const struct Unk0208a824B data_0212a3bc = {2, {{0x20, 0x17000}, {0x23, 0x3c000}}};
const struct Unk0208a824B data_0212a3d0 = {2, {{0xf, 0x14000}, {0xe, 0x20000}}};
const struct Unk0208a824B data_0212a3e4 = {2, {{0x48, 0x22000}, {0x47, 0x28000}}};
const struct Unk0208a824B data_0212a3f8 = {2, {{0x29, 0xb000}, {0x23, 0x20000}}};
const struct Unk0208a824B data_0212a40c = {2, {{0x48, 0x13000}, {0x48, 0x1a000}}};
const struct Unk0208a824B data_0212a420 = {2, {{0x1a, 0xe000}, {0x29, 0x46000}}};
const struct Unk0208a824B data_0212a434 = {2, {{0x2a, 0x1000}, {0x2a, 0x28000}}};
const struct Unk0208a824B data_0212a448 = {2, {{0x48, 0x21000}, {0x47, 0x39000}}};
const struct Unk0208a824B data_0212a45c = {2, {{0x18, 0x1000}, {0x18, 0x5a000}}};
const struct Unk0208a824B data_0212a470 = {2, {{0x48, 0xf000}, {0x47, 0x1b000}}};
const struct Unk0208a824B data_0212a484 = {2, {{0x48, 0xa000}, {0x48, 0x18000}}};
const struct Unk0208a824B data_0212a498 = {2, {{0xd, 0x14000}, {0xc, 0x23000}}};
const struct Unk0208a824B data_0212a4ac = {2, {{0x2a, 0x1000}, {0x2a, 0x14000}}};
const struct Unk0208a824B data_0212a4c0 = {2, {{0x48, 0x1000}, {0x40, 0xa000}}};
const struct Unk0208a824B data_0212a4d4 = {2, {{0x48, 0x1000}, {0x48, 0xe000}}};
const struct Unk0208a824B data_0212a4e8 = {2, {{0x47, 0x1a000}, {0x48, 0x59000}}};
const struct Unk0208a824B data_0212a4fc = {2, {{0x48, 0x15000}, {0x48, 0x55000}}};
const struct Unk0208a824B data_0212a510 = {2, {{0x2d, 0x14000}, {0x2d, 0x50000}}};
const struct Unk0208a824B data_0212a524 = {2, {{0x29, 0x1000}, {0x2a, 0x14000}}};
const struct Unk0208a824B data_0212a538 = {2, {{0x3f, 0x1000}, {0x3f, 0xc000}}};
const struct Unk0208a824B data_0212a54c = {2, {{0x46, 0x2d000}, {0x47, 0x32000}}};
const struct Unk0208a824B data_0212a560 = {2, {{0x2a, 0x28000}, {0x3d, 0x46000}}};
const struct Unk0208a824B data_0212a574 = {2, {{0x48, 0x34000}, {0x48, 0x66000}}};
const struct Unk0208a824B data_0212a588 = {2, {{0x2d, 0x1b000}, {0x2d, 0x5d000}}};
const struct Unk0208a824B data_0212a59c = {2, {{0x1a, 0xa000}, {0x1a, 0x46000}}};
const struct Unk0208a824B data_0212a5b0 = {2, {{0x47, 0x12000}, {0x48, 0x17000}}};
const struct Unk0208a824B data_0212a5c4 = {2, {{0x44, 0x7000}, {0x42, 0x8000}}};
const struct Unk0208a824B data_0212a5d8 = {3, {{0x46, 0x1a000}, {0x47, 0x22000}, {0x47, 0x2a000}}};
const struct Unk0208a824B data_0212a5f4 = {3, {{0x37, 0x19000}, {0x37, 0x32000}, {0x37, 0x50000}}};
const struct Unk0208a824B data_0212a610 = {3, {{0x48, 0x20000}, {0x48, 0x59000}, {0x48, 0x7a000}}};
const struct Unk0208a824B data_0212a62c = {3, {{0x48, 0x34000}, {0x47, 0x3c000}, {0x48, 0x92000}}};
const struct Unk0208a824B data_0212a648 = {3, {{0x47, 0x2000}, {0x48, 0x15000}, {0x47, 0x1a000}}};
const struct Unk0208a824B data_0212a664 = {3, {{0x47, 0x5000}, {0x47, 0x8000}, {0x49, 0x27000}}};
const struct Unk0208a824B data_0212a680 = {3, {{0x47, 0x6000}, {0x46, 0xc000}, {0x49, 0x27000}}};
const struct Unk0208a824B data_0212a69c = {3, {{0x46, 0x5000}, {0x47, 0x9000}, {0x46, 0x2a000}}};
const struct Unk0208a824B data_0212a6b8 = {3, {{0x47, 0x1000}, {0x46, 0x5000}, {0x41, 0x7000}}};
const struct Unk0208a824B data_0212a6d4 = {3, {{0x4c, 0x46000}, {0x4b, 0x50000}, {0x4c, 0x5a000}}};
const struct Unk0208a824B data_0212a6f0 = {3, {{0x48, 0x1a000}, {0x48, 0x2a000}, {0x48, 0x41000}}};
const struct Unk0208a824B data_0212a70c = {3, {{0x48, 0x15000}, {0x48, 0x1b000}, {0x47, 0x3d000}}};
const struct Unk0208a824B data_0212a728 = {2, {{0x46, 0x9000}, {0x48, 0x15000}, {0x46, 0x22000}}};
const struct Unk0208a824B data_0212a744 = {3, {{0x48, 0x15000}, {0x48, 0x49000}, {0x48, 0x4d000}}};
const struct Unk0208a824B data_0212a760 = {3, {{0x48, 0xc000}, {0x48, 0x12000}, {0x48, 0x43000}}};
const struct Unk0208a824B data_0212a77c = {3, {{0x48, 0x1000}, {0x48, 0x4c000}, {0x48, 0x63000}}};
const struct Unk0208a824B data_0212a798 = {3, {{0x46, 0xb000}, {0x49, 0x29000}, {0x46, 0x39000}}};
const struct Unk0208a824B data_0212a7b4 = {3, {{0x48, 0xd000}, {0x48, 0x11000}, {0x48, 0x4e000}}};
const struct Unk0208a824B data_0212a7d0 = {3, {{0x46, 0xb000}, {0x49, 0x29000}, {0x46, 0x3b000}}};
const struct Unk0208a824B data_0212a7ec = {3, {{0x2c, 0x1000}, {0x2c, 0x14000}, {0x2c, 0x28000}}};
const struct Unk0208a824B data_0212a808 = {3, {{0x48, 0xe000}, {0x47, 0x13000}, {0x48, 0x4e000}}};
const struct Unk0208a824B data_0212a824 = {3, {{0x48, 0xe000}, {0x48, 0x1c000}, {0x48, 0x29000}}};
const struct Unk0208a824B data_0212a840 = {3, {{0x48, 0x11000}, {0x48, 0x15000}, {0x48, 0x41000}}};
const struct Unk0208a824B data_0212a85c = {3, {{0, 0x2c000}, {1, 0x41000}, {1, 0x58000}}};
const struct Unk0208a824B data_0212a878 = {3, {{0x47, 0x1000}, {0x47, 0x6000}, {0x48, 0xa000}}};
const struct Unk0208a824B data_0212a894 = {3, {{0x37, 0x22000}, {0x37, 0x3c000}, {0x37, 0x64000}}};
const struct Unk0208a824B data_0212a8b0 = {3, {{0x48, 0xc000}, {0x48, 0x16000}, {0x49, 0x25000}}};
const struct Unk0208a824B data_0212a8cc = {3, {{0x47, 0xc000}, {0x46, 0x14000}, {0x48, 0x1c000}}};
const struct Unk0208a824B data_0212a8e8 = {3, {{0x2d, 0x8000}, {0x2d, 0x32000}, {0x2d, 0x6c000}}};
const struct Unk0208a824B data_0212a904 = {3, {{0x46, 0xf000}, {0x48, 0x1f000}, {0x48, 0x25000}}};
const struct Unk0208a824B data_0212a920 = {3, {{0x41, 0x4000}, {0x48, 0xa000}, {0x47, 0x17000}}};
const struct Unk0208a824B data_0212a93c = {4, {{0x29, 0x1000}, {0x2a, 0x12000}, {0x29, 0x24000}, {0x2a, 0x3c000}}};
const struct Unk0208a824B data_0212a960 = {4, {{0x48, 0x14000}, {0x48, 0x1f000}, {0x48, 0x33000}, {0x48, 0x40000}}};
const struct Unk0208a824B data_0212a984 = {4, {{0x48, 0xe000}, {0x48, 0x12000}, {0x47, 0x36000}, {0x46, 0x38000}}};
const struct Unk0208a824B data_0212a9a8 = {4, {{0x46, 0x4000}, {0x47, 0x7000}, {0x49, 0x38000}, {0x46, 0x40000}}};
const struct Unk0208a824B data_0212a9cc = {4, {{0x48, 0x23000}, {0x48, 0x35000}, {0x48, 0x49000}, {0x48, 0x64000}}};
const struct Unk0208a824B data_0212a9f0 = {4, {{0x48, 0x2d000}, {0x48, 0x42000}, {0x48, 0x73000}, {0x48, 0x83000}}};
const struct Unk0208a824B data_0212aa14 = {4, {{0x4c, 0}, {0x4b, 0xd000}, {0x4b, 0x19000}, {0x4b, 0x1f000}}};
const struct Unk0208a824B data_0212aa38 = {4, {{0x47, 0x1f000}, {0x48, 0x27000}, {0x48, 0x42000}, {0x48, 0x46000}}};
const struct Unk0208a824B data_0212aa5c = {4, {{0x46, 0x1b000}, {0x48, 0x28000}, {0x47, 0x32000}, {0x46, 0x43000}}};
const struct Unk0208a824B data_0212aa80 = {4, {{0x48, 0xd000}, {0x48, 0x11000}, {0x48, 0x40000}, {0x48, 0x4b000}}};
const struct Unk0208a824B data_0212aaa4 = {4, {{0x48, 0xc000}, {0x48, 0x18000}, {0x48, 0x34000}, {0x48, 0x40000}}};
const struct Unk0208a824B data_0212aac8 = {4, {{0x47, 0xa000}, {0x47, 0x15000}, {0x48, 0x2b000}, {0x48, 0x34000}}};
const struct Unk0208a824B data_0212aaec = {4, {{0x29, 0xa000}, {0x2a, 0x14000}, {0x2b, 0x1e000}, {0x2a, 0x28000}}};
const struct Unk0208a824B data_0212ab10 = {4, {{0x47, 0x8000}, {0x49, 0xb000}, {0x49, 0x35000}, {0x46, 0x49000}}};
const struct Unk0208a824B data_0212ab34 = {4, {{0x48, 0xc000}, {0x48, 0x19000}, {0x48, 0x27000}, {0x48, 0x41000}}};
const struct Unk0208a824B data_0212ab58 = {4, {{0x29, 0x16000}, {0x2a, 0x28000}, {0x29, 0x40000}, {0x2a, 0x50000}}};
const struct Unk0208a824B data_0212ab7c = {4, {{0x48, 0x12000}, {0x48, 0x20000}, {0x48, 0x3d000}, {0x48, 0x46000}}};
const struct Unk0208a824B data_0212aba0 = {4, {{0x48, 0x7000}, {0x48, 0x11000}, {0x48, 0x1b000}, {0x48, 0x25000}}};
const struct Unk0208a824B data_0212abc4 = {4, {{0x48, 0xe000}, {0x48, 0x3a000}, {0x48, 0x50000}, {0x48, 0x7d000}}};
const struct Unk0208a824B data_0212abe8 = {4, {{0x47, 0xc000}, {0x46, 0xf000}, {0x48, 0x28000}, {0x48, 0x2e000}}};
const struct Unk0208a824B data_0212ac0c = {4, {{0x47, 0x12000}, {0x46, 0x22000}, {0x47, 0x30000}, {0x41, 0x49000}}};
const struct Unk0208a824B data_0212ac30 = {4, {{0x48, 0xa000}, {0x48, 0x14000}, {0x48, 0x60000}, {0x47, 0x6a000}}};
const struct Unk0208a824B data_0212ac54 = {4, {{0x2a, 0x20000}, {0x2a, 0x50000}, {0x2a, 0x6e000}, {0x2a, 0x96000}}};
const struct Unk0208a824B data_0212ac78 = {5,
                                           {
                                               {0x47, 0x2000},
                                               {0x48, 0x1c000},
                                               {0x48, 0x2a000},
                                               {0x46, 0x3b000},
                                               {0x47, 0x40000},
                                           }};
const struct Unk0208a824B data_0212aca4 = {5,
                                           {
                                               {0x48, 0xc000},
                                               {0x48, 0x17000},
                                               {0x48, 0x1e000},
                                               {0x47, 0x38000},
                                               {0x48, 0x42000},
                                           }};
const struct Unk0208a824B data_0212acd0 = {5,
                                           {
                                               {0x3d, 0x10000},
                                               {0x48, 0x1f000},
                                               {0x48, 0x30000},
                                               {0x47, 0x4c000},
                                               {0x48, 0x63000},
                                           }};
const struct Unk0208a824B data_0212acfc = {5,
                                           {
                                               {0x4c, 0},
                                               {0x4b, 0x12000},
                                               {0x4c, 0x4e000},
                                               {0x4b, 0x5e000},
                                               {0x4b, 0x6b000},
                                           }};
const struct Unk0208a824B data_0212ad28 = {5,
                                           {
                                               {0x48, 0x14000},
                                               {0x48, 0x20000},
                                               {0x46, 0x36000},
                                               {0x46, 0x4c000},
                                               {0x46, 0x60000},
                                           }};
const struct Unk0208a824B data_0212ad54 = {5,
                                           {
                                               {0x2d, 0xa000},
                                               {0x2d, 0x18000},
                                               {0x2d, 0x35000},
                                               {0x2d, 0x5f000},
                                               {0x2d, 0x78000},
                                           }};
const struct Unk0208a824B data_0212ad80 = {6,
                                           {
                                               {0x47, 0x8000},
                                               {0x47, 0x16000},
                                               {0x47, 0x1f000},
                                               {0x47, 0x26000},
                                               {0x46, 0x41000},
                                               {0x47, 0x46000},
                                           }};
const struct Unk0208a824B data_0212adb4 = {6,
                                           {
                                               {0x4c, 0x7000},
                                               {0x4b, 0xe000},
                                               {0x4c, 0x19000},
                                               {0x4c, 0x1f000},
                                               {0x4c, 0x2b000},
                                               {0x4b, 0x32000},
                                           }};
const struct Unk0208a824B data_0212ade8 = {8,
                                           {
                                               {0x4b, 0},
                                               {0x4c, 0x15000},
                                               {0x4c, 0x20000},
                                               {0x4b, 0x2d000},
                                               {0x4c, 0x37000},
                                               {0x4c, 0x42000},
                                               {0x4c, 0x51000},
                                               {0x4b, 0x6b000},
                                           }};
const struct Unk0208a824B data_0212ae2c = {8,
                                           {
                                               {0x47, 0},
                                               {0x41, 0x2000},
                                               {0x48, 0xa000},
                                               {0x41, 0xc000},
                                               {0x48, 0x16000},
                                               {0x41, 0x18000},
                                               {0x47, 0x21000},
                                               {0x41, 0x23000},
                                           }};
const struct Unk0208a824B data_0212ae70 = {0xa,
                                           {
                                               {0x47, 0xa000},
                                               {0x48, 0x14000},
                                               {0x41, 0x1b000},
                                               {0x47, 0x28000},
                                               {0x41, 0x2a000},
                                               {0x48, 0x38000},
                                               {0x41, 0x3a000},
                                               {0x46, 0x46000},
                                               {0x41, 0x48000},
                                               {0x48, 0x58000},
                                           }};
const struct Unk0212c9dc data_0212c9dc[615] = {
    {data_02141260, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141340, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a588, &data_0212a610, &data_0212a9f0}},
    {data_02141818, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a588, &data_0212a610, &data_0212a9f0}},
    {data_02141318, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129b38, &data_0212a960, &data_02129e58}},
    {data_021414b8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212a164, &data_02129e80}},
    {data_021417a8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212a164, &data_02129e80}},
    {data_021414c0, 0, 0, 0, 0, {0, 0, 2, 1}, {0, &data_0212a150, &data_02129ea8}},
    {data_02141348, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129d18, &data_02129ef8}},
    {data_021411d0, 0, 0, 0, 0, {0, 1, 0, 2}, {&data_021296dc, &data_02129d2c, &data_02129f20}},
    {data_02141218, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129a48, &data_0212a114, &data_02129508}},
    {data_02141228, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129b4c, &data_0212a114, &data_02129508}},
    {data_021411e8, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129b4c, &data_02129d2c, &data_02129f20}},
    {data_02141868, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212a100, &data_02129f48}},
    {data_021418e0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212a100, &data_02129f48}},
    {data_02141788, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129d68, &data_02129f84}},
    {data_02141830, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129d68, &data_02129f84}},
    {data_021412e0, 1, 1, 0, 0, {0, 0, 0, 2}, {&data_0212a0c4, &data_0212ac78, &data_0212aa5c}},
    {data_02141610, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a0c4, &data_0212ac78, &data_0212aa5c}},
    {data_02141360, 1, 1, 0, 0, {0, 0, 0, 2}, {&data_0212a5c4, &data_0212a648, &data_0212a728}},
    {data_02141798, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a5c4, &data_0212a648, &data_0212a728}},
    {data_021413f8, 1, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129da4, &data_0212a010}},
    {data_02141430, 0, 0, 1, 0, {0, 0, 0, 2}, {&data_02129a9c, &data_0212a984, &data_021295ec}},
    {data_02141548, 0, 0, 1, 0, {0, 1, 0, 1}, {0, &data_0212a664, &data_0212a664}},
    {data_021415c0, 0, 0, 1, 0, {0, 1, 0, 1}, {&data_021295c8, &data_0212a680, &data_0212a0b0}},
    {data_02141418, 0, 0, 1, 0, {0, 1, 0, 1}, {0, &data_02129dcc, &data_0212a798}},
    {data_02141420, 0, 0, 1, 0, {0, 1, 0, 1}, {&data_021296b8, &data_0212a69c, &data_0212a7d0}},
    {data_021415c8, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_02129a60, &data_02129b10, 0}},
    {data_021414b0, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129820, &data_02129b60, &data_02129f5c}},
    {data_021414d0, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129664, &data_0212ad80, &data_0212a04c}},
    {data_02141438, 1, 1, 0, 0, {0, 0, 0, 2}, {0, &data_02129b74, &data_0212a060}},
    {data_02141858, 1, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129b74, &data_0212a060}},
    {data_02141250, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021296e8, &data_0212a9a8, &data_0212ab10}},
    {data_02141220, 1, 0, 1, 0, {0, 0, 0, 2}, {&data_021296c4, &data_0212a8cc, &data_0212a5b0}},
    {data_021416d8, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141640, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a7ec, 0, 0}},
    {data_021416f8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_0214240c, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021418b8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212aaec, 0, 0}},
    {data_02141870, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129868, 0, 0}},
    {data_021418b0, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129a0c, 0, 0}},
    {data_02141448, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021415e0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141330, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141550, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021418c0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021417c0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141848, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141850, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021417d0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021412b0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021415f8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141390, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141588, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141410, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141320, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141498, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141b84, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129964, &data_021298ec, 0}},
    {data_02141b3c, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129964, &data_021298ec, 0}},
    {data_02141b54, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021296dc, 0, &data_02129604}},
    {data_02141b9c, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021296dc, 0, &data_02129604}},
    {data_02141c20, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212970c, 0, 0}},
    {data_02141ad0, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212970c, 0, 0}},
    {data_02141adc, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129ae4, &data_0212a024, &data_0212a1a0}},
    {data_02141b0c, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129550, &data_0212a024, &data_0212a1a0}},
    {data_02141a64, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129ae4, &data_0212a024, &data_0212a1a0}},
    {data_02141b18, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129550, &data_0212a024, &data_0212a1a0}},
    {data_02141e6c, 1, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129b88, &data_0212a128}},
    {data_02141e60, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_021295f8, &data_02129e08, &data_021299f4}},
    {data_02141fa4, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_02129970, &data_0212aca4, &data_0212ab7c}},
    {data_02141fb0, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_02129970, &data_0212aca4, &data_0212ab7c}},
    {data_02142478, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02142484, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141898, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a380, 0, 0}},
    {data_021418a8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a380, 0, 0}},
    {data_021413e8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212acd0, &data_0212a240}},
    {data_02141fbc, 1, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_02141fc8, 1, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_02141310, 0, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_021415a0, 0, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_0214249c, 1, 1, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a290}},
    {data_02142760, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a290}},
    {data_0214276c, 1, 0, 0, 0, {0, 2, 0, 1}, {0, &data_02129bb0, &data_021299e8}},
    {data_02142778, 1, 0, 0, 0, {0, 2, 0, 1}, {0, &data_02129bb0, &data_021299e8}},
    {data_02142784, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a54c}},
    {data_02142790, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a54c}},
    {data_021424b4, 1, 0, 0, 0, {0, 2, 1, 1}, {0, &data_02129778, 0}},
    {data_021424c0, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a5d8}},
    {data_02141678, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_021418c8, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212aba0}},
    {data_02141708, 0, 0, 0, 0, {0, 2, 1, 1}, {&data_02129784, 0, &data_0212a8b0}},
    {data_02141c2c, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a3a8}},
    {data_02141c38, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, &data_0212a470}},
    {data_02141fec, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_02141ff8, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_02141380, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_02141510, 0, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_02141c50, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_021429cc, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_021429dc, 1, 0, 0, 0, {0, 2, 1, 1}, {0, 0, 0}},
    {data_021427b4, 0, 0, 0, 0, {0, 2, 1, 1}, {&data_0212982c, 0, 0}},
    {data_021427c0, 0, 0, 0, 0, {0, 2, 1, 1}, {&data_0212982c, 0, 0}},
    {data_021410d8, 0, 0, 0, 0, {0, 0, 0, 2}, {0, 0, 0}},
    {data_021410f8, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a18c, &data_0212acfc, 0}},
    {data_021410f0, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_021296f4, &data_02129fc0, &data_0212a330}},
    {data_021410e8, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_02129988, &data_02129fc0, &data_0212a330}},
    {data_02141110, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_021299dc, &data_02129fc0, 0}},
    {data_02141120, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_0212ab58, &data_0212ade8, 0}},
    {data_021410c0, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_0212adb4, 0}},
    {data_02141118, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_021298f8, 0, 0}},
    {data_021410e0, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_0212a6d4, 0}},
    {data_021410c8, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_0212aa14, 0}},
    {data_021418f0, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_021295b0, 0, 0}},
    {data_021418fc, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_021295b0, 0, 0}},
    {data_02141158, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_021297d8, 0, 0}},
    {data_02141200, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_021297d8, 0, 0}},
    {data_02141c8c, 0, 0, 0, 0, {0, 0, 0, 2}, {0, 0, &data_0212a394}},
    {data_02142034, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129ebc, &data_0212a40c}},
    {data_02142040, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129ebc, &data_0212a40c}},
    {data_021410d0, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a93c, 0, 0}},
    {data_02141108, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a85c, &data_02129928, &data_0212ad28}},
    {data_02141100, 0, 0, 0, 0, {0, 0, 0, 2}, {&data_0212961c, 0, 0}},
    {data_02141908, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129ee4, &data_0212a484}},
    {data_02141c98, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129ee4, &data_0212a484}},
    {data_021411d8, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141268, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021417c8, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141b24, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141768, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_0214192c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141ca4, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_0212997c, &data_02129544, 0}},
    {data_02142070, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212997c, &data_02129544, 0}},
    {data_02141cb0, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_0212997c, &data_02129544, 0}},
    {data_0214207c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212997c, &data_02129544, 0}},
    {data_021413c0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141620, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021412f8, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141628, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141e3c, 1, 1, 0, 0, {0, 0, 0, 1}, {&data_02129634, &data_02129f34, 0}},
    {data_021422f8, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129634, &data_02129f34, 0}},
    {data_02141e54, 1, 1, 0, 0, {0, 0, 0, 1}, {&data_02129634, &data_02129f34, 0}},
    {data_021422e0, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129634, &data_02129f34, 0}},
    {data_02141568, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02141358, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02141cbc, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021297c0, &data_021294e4, 0}},
    {data_021420b8, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129670, 0}},
    {data_02141e30, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129574, &data_0212a70c, 0}},
    {data_021420d0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129574, &data_0212a70c, 0}},
    {data_02141e18, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021297b4, &data_0212aa38, &data_0212a4e8}},
    {data_021420dc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021297b4, &data_0212aa38, &data_0212a4e8}},
    {data_02141cd4, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021297b4, &data_0212aa38, &data_0212a4e8}},
    {data_021420e8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021297b4, &data_0212aa38, &data_0212a4e8}},
    {data_0214294c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214295c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142514, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142520, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141cf8, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129f70, &data_0212a484}},
    {data_0214210c, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129f70, &data_0212a484}},
    {data_02141d04, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129f70, &data_0212a484}},
    {data_02142118, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129f70, &data_0212a484}},
    {data_021412f0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141648, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141408, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141650, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419a4, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141d10, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141998, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141d1c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141968, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141d28, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_0214198c, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141d40, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129790, &data_02129f0c, 0}},
    {data_02141974, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a4c0}},
    {data_02141d4c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a4c0}},
    {data_02141980, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a4c0}},
    {data_02141d58, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a4c0}},
    {data_02141d64, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_021295bc}},
    {data_02142130, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_021295bc}},
    {data_02141d70, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_021295bc}},
    {data_02142148, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_021295bc}},
    {data_021415e8, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a5f4, 0, 0}},
    {data_02141660, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a5f4, 0, 0}},
    {data_02141460, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a5f4, 0, 0}},
    {data_02141668, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a5f4, 0, 0}},
    {data_02141d7c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129958, 0}},
    {data_02142154, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129958, 0}},
    {data_02141d88, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129958, 0}},
    {data_0214216c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129958, 0}},
    {data_02141270, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a894, 0, 0}},
    {data_02141760, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a894, 0, 0}},
    {data_021414d8, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a894, 0, 0}},
    {data_02141688, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a894, 0, 0}},
    {data_02141da0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142178, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141db8, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142190, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021412a0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129700, &data_0212a538}},
    {data_02141698, 0, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129700, &data_0212a538}},
    {data_02141368, 0, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129700, &data_0212a538}},
    {data_021416a0, 0, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129700, &data_0212a538}},
    {data_021415b0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129c00, &data_02129cc8}},
    {data_021416a8, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129c00, &data_02129cc8}},
    {data_02141488, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129c00, &data_02129cc8}},
    {data_02141728, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129c00, &data_02129cc8}},
    {data_02141dc4, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_021295e0, 0}},
    {data_021421e4, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_021295e0, 0}},
    {data_02141dd0, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129fe8, &data_02129acc}},
    {data_021421fc, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129fe8, &data_02129acc}},
    {data_021415f0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021416c8, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141530, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419b0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212976c, &data_02129ffc, 0}},
    {data_021419bc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212976c, &data_02129ffc, 0}},
    {data_02141ddc, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129ffc, 0}},
    {data_02141de8, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129ffc, 0}},
    {data_02141300, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021413d0, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141df4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129844, &data_0212aa80, 0}},
    {data_02141e00, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a3bc, &data_0212a744, 0}},
    {data_02141e0c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a3bc, &data_0212a744, 0}},
    {data_0214297c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214298c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142580, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214258c, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214225c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212aaa4, &data_02129808}},
    {data_02142598, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212aaa4, &data_02129808}},
    {data_02142268, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212aaa4, &data_02129808}},
    {data_021425a4, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212aaa4, &data_02129808}},
    {data_02142274, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021297fc, &data_0212aac8, &data_02129b24}},
    {data_021425b0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021297fc, &data_0212aac8, &data_02129b24}},
    {data_02142280, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021297fc, &data_0212aac8, &data_02129b24}},
    {data_021425bc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021297fc, &data_0212aac8, &data_02129b24}},
    {data_02142298, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a760, &data_02129a78}},
    {data_021425c8, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a760, &data_02129a78}},
    {data_021422b0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a760, &data_02129a78}},
    {data_021425e0, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a760, &data_02129a78}},
    {data_021422bc, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129724, &data_02129568}},
    {data_021425ec, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129724, &data_02129568}},
    {data_021422c8, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129724, &data_02129568}},
    {data_021425f8, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129724, &data_02129568}},
    {data_02141720, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419ec, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141700, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419f8, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021416d0, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141738, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142304, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129a24, 0}},
    {data_02142604, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129a24, 0}},
    {data_0214231c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129a24, 0}},
    {data_02142610, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129a24, 0}},
    {data_02141680, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a538}},
    {data_02141a10, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a538}},
    {data_02141758, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a538}},
    {data_02141a1c, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212a538}},
    {data_02142334, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214261c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214234c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142628, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141778, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_02129bc4, 0, 0}},
    {data_02141a34, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129bc4, 0, 0}},
    {data_02141780, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_02129bc4, 0, 0}},
    {data_02141a40, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129bc4, 0, 0}},
    {data_02141e78, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_021299a0, &data_02129a30}},
    {data_02142358, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_021299a0, &data_02129a30}},
    {data_02141e84, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_021299a0, &data_02129838}},
    {data_02142364, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_021299a0, &data_02129a30}},
    {data_02141e90, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212985c}},
    {data_02141e9c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_0212985c}},
    {data_02141ea8, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021299c4, 0, &data_02129a00}},
    {data_02142370, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021299c4, 0, &data_02129a00}},
    {data_02141eb4, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021299c4, 0, &data_02129a00}},
    {data_0214237c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021299c4, 0, &data_02129a00}},
    {data_02141ec0, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129898, &data_0212a09c, 0}},
    {data_02142388, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, &data_0212a09c, 0}},
    {data_02141ecc, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129898, &data_0212a09c, 0}},
    {data_02142394, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, &data_0212a09c, 0}},
    {data_02141278, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_021297d8, 0, 0}},
    {data_021413b8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_021297d8, 0, 0}},
    {data_02141c74, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212973c, 0, 0}},
    {data_02141a70, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212973c, 0, 0}},
    {data_02141a7c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129514, &data_021298e0, &data_02129cb4}},
    {data_02141a88, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129514, &data_021298e0, &data_02129cb4}},
    {data_02141c44, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129730, 0, 0}},
    {data_02141aa0, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129730, 0, 0}},
    {data_02141aac, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129730, 0, 0}},
    {data_02141ab8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129730, 0, 0}},
    {data_02141518, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a77c, &data_02129cf0}},
    {data_02141528, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a77c, &data_02129cf0}},
    {data_02142658, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_021299b8, 0}},
    {data_02142664, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_021299b8, 0}},
    {data_02141ae8, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141af4, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021423ac, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a088, &data_0212a7b4, &data_021298b0}},
    {data_02142670, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a088, &data_0212a7b4, &data_021298b0}},
    {data_021423b8, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a088, &data_0212a7b4, &data_021298b0}},
    {data_0214267c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a088, &data_0212a7b4, &data_021298b0}},
    {data_021423c4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021298a4, &data_02129520, &data_021298bc}},
    {data_021423d0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021298a4, &data_02129520, &data_021298bc}},
    {data_021423dc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212955c, &data_0212a808, &data_0212a808}},
    {data_021423e8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212955c, &data_0212a808, &data_0212a808}},
    {data_02142694, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a13c, &data_0212a9cc}},
    {data_021427fc, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a13c, &data_0212a9cc}},
    {data_021426a0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a13c, &data_0212a9cc}},
    {data_0214280c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a13c, &data_0212a9cc}},
    {data_021426b8, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a824, &data_02129e30}},
    {data_0214281c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a824, &data_02129e30}},
    {data_021426c4, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a824, &data_02129e30}},
    {data_0214282c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a824, &data_02129e30}},
    {data_021426d0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a178, &data_02129e6c}},
    {data_0214283c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a178, &data_02129e6c}},
    {data_021426dc, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a178, &data_02129e6c}},
    {data_0214284c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a178, &data_02129e6c}},
    {data_02141b78, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141ef0, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141b90, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141f08, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021426e8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129bec, 0, &data_02129ed0}},
    {data_021426f4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129bec, 0, &data_02129ed0}},
    {data_02142700, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a840, &data_02129e94}},
    {data_0214286c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a840, &data_02129e94}},
    {data_02142718, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a840, &data_02129e94}},
    {data_0214287c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a840, &data_02129e94}},
    {data_02142730, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212ab34, &data_0212a6f0}},
    {data_0214288c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212ab34, &data_0212a6f0}},
    {data_0214273c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212ab34, &data_0212a6f0}},
    {data_0214289c, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212ab34, &data_0212a6f0}},
    {data_02141bb4, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141f20, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141bcc, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141f2c, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141f38, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129ab4, &data_02129940}},
    {data_02141f44, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129ab4, &data_02129940}},
    {data_02141f50, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_0212a204, &data_02129f98}},
    {data_02142418, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_0212a204, &data_02129f98}},
    {data_02141f5c, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_0212a204, &data_02129f98}},
    {data_02142430, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_0212a204, &data_02129f98}},
    {data_02141f68, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_0212a218, &data_0212a038}},
    {data_0214243c, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_0212a218, &data_0212a038}},
    {data_02141f74, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_0212a218, &data_0212a038}},
    {data_02142454, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_0212a218, &data_0212a038}},
    {data_02141f80, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129c50, &data_0212a0ec}},
    {data_02142460, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129c50, &data_0212a0ec}},
    {data_02141f98, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_02129c50, &data_0212a0ec}},
    {data_0214246c, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_02129c50, &data_0212a0ec}},
    {data_021412c8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_021412d0, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_02141478, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a358, 0, 0}},
    {data_02141298, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a358, 0, 0}},
    {data_02141248, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_021413c8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_021414c8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141520, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141fd4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_02141fe0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_021414e0, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_02141570, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_021415a8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_02141338, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129898, 0, 0}},
    {data_02141280, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141590, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_021415b8, 1, 0, 0, 0, {0, 1, 0, 1}, {&data_02129598, &data_02129ca0, &data_02129fac}},
    {data_021415d0, 1, 0, 0, 0, {0, 1, 0, 1}, {&data_02129598, &data_02129ca0, &data_02129fac}},
    {data_021411b0, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129cdc, &data_0212a2cc}},
    {data_021414a8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021295d4, 0, 0}},
    {data_02141560, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021295d4, 0, 0}},
    {data_02141578, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021295d4, 0, 0}},
    {data_021414f0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129514, 0, 0}},
    {data_021424d8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_021424e4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_021424f0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_021424fc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141914, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141920, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141938, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141a4c, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02141944, 1, 0, 0, 0, {0, 1, 0, 0}, {&data_021297d8, 0, 0}},
    {data_02141128, 0, 0, 0, 0, {0, 1, 0, 0}, {&data_021297d8, 0, 0}},
    {data_02141168, 0, 0, 0, 0, {0, 1, 0, 0}, {&data_02129754, 0, 0}},
    {data_02142094, 1, 0, 0, 0, {0, 1, 0, 0}, {&data_02129904, &data_02129afc, 0}},
    {data_021420a0, 1, 0, 0, 0, {0, 1, 0, 0}, {&data_02129904, &data_02129afc, 0}},
    {data_02141630, 0, 0, 0, 0, {0, 1, 0, 0}, {&data_021297d8, 0, 0}},
    {data_021418d8, 0, 0, 0, 0, {0, 1, 0, 0}, {&data_021297d8, 0, 0}},
    {data_021413b0, 1, 0, 0, 0, {0, 1, 0, 0}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_021414e8, 1, 0, 0, 0, {0, 1, 0, 0}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_02141308, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_021416c0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_02141538, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_02141638, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021298d4, &data_0212a878, &data_02129718}},
    {data_021411f8, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a1dc, 0, 0}},
    {data_02141238, 1, 0, 0, 0, {0, 0, 0, 2}, {0, 0, 0}},
    {data_02141180, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212a3d0, 0, 0}},
    {data_021411a0, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212994c, 0, 0}},
    {data_02141140, 1, 0, 0, 0, {0, 0, 0, 2}, {0, 0, 0}},
    {data_02141230, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212991c, 0, 0}},
    {data_02141188, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_021298c8, 0, 0}},
    {data_02141190, 1, 0, 0, 0, {0, 1, 0, 2}, {&data_021299d0, 0, 0}},
    {data_021411f0, 1, 0, 0, 0, {0, 1, 0, 2}, {&data_0212a45c, 0, 0}},
    {data_02141178, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_02129994, &data_02129c28, 0}},
    {data_021411c0, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141450, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141210, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141468, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141130, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_0212a268, 0}},
    {data_02141290, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212a268, 0}},
    {data_02141d94, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_0212994c, &data_0212a268, 0}},
    {data_02142184, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212994c, &data_0212a268, 0}},
    {data_0214219c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129934, &data_0212a27c, 0}},
    {data_021421a8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129934, &data_0212a27c, 0}},
    {data_021421b4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129a54, 0, 0}},
    {data_021421c0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129a54, 0, 0}},
    {data_021421d8, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a254, 0, 0}},
    {data_021421f0, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a254, 0, 0}},
    {data_02142208, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02142214, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141888, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141880, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_0214222c, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142550, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142244, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142568, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021416e0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419c8, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021416f0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021419d4, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214228c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129880, 0, 0}},
    {data_021422a4, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129880, 0, 0}},
    {data_02141710, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141718, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021422d4, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021422ec, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141730, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141740, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02141748, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a498, 0, 0}},
    {data_02141a04, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a498, 0, 0}},
    {data_02141690, 0, 1, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141a28, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141470, 1, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129c3c, 0}},
    {data_021412b8, 0, 0, 0, 0, {0, 0, 0, 1}, {&data_0212a1f0, 0, 0}},
    {data_02141398, 0, 0, 0, 0, {0, 0, 0, 1}, {&data_02129c78, 0, 0}},
    {data_02141378, 0, 0, 0, 0, {0, 0, 0, 1}, {&data_02129c8c, 0, 0}},
    {data_02141400, 1, 0, 0, 0, {0, 0, 0, 0}, {0, &data_02129c64, 0}},
    {data_02141240, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a1b4, &data_0212a62c, 0}},
    {data_021417a0, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a1b4, &data_0212a62c, 0}},
    {data_021412a8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129c14, 0, 0}},
    {data_02141480, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129688, 0, 0}},
    {data_021417b0, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_02129a48, &data_02129610, &data_02129a3c}},
    {data_02141a58, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129a48, &data_02129610, &data_02129a3c}},
    {data_02141328, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a4ac, 0, 0}},
    {data_021418e8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a4ac, 0, 0}},
    {data_021415d8, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a4ac, 0, 0}},
    {data_021418a0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141440, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_02129850, 0, 0}},
    {data_021417d8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_02129850, 0, 0}},
    {data_02141598, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a4ac, &data_0212a2a4, &data_0212a0d8}},
    {data_02141828, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a4ac, &data_0212a2a4, &data_0212a0d8}},
    {data_021417e0, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212a2b8, &data_0212a31c}},
    {data_02141b00, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212a2b8, &data_0212a31c}},
    {data_021417f0, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212a2b8, &data_0212a31c}},
    {data_02141b30, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212a2b8, &data_0212a31c}},
    {data_02141b48, 1, 1, 0, 0, {0, 0, 0, 0}, {0, 0, &data_0212a1c8}},
    {data_02141ee4, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, &data_0212a1c8}},
    {data_02141800, 0, 1, 0, 0, {0, 0, 0, 0}, {0, &data_0212a2e0, &data_0212a22c}},
    {data_02141b60, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_0212a2e0, 0}},
    {data_02141810, 1, 1, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141b6c, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141efc, 1, 1, 0, 0, {0, 0, 0, 2}, {0, &data_02129d90, 0}},
    {data_021423f4, 1, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129d90, 0}},
    {data_021413f0, 0, 1, 0, 0, {0, 0, 0, 2}, {0, &data_02129db8, 0}},
    {data_02141840, 0, 0, 0, 0, {0, 0, 0, 2}, {0, &data_02129db8, 0}},
    {data_02141ba8, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_021297cc, 0, 0}},
    {data_02141f14, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_021297cc, 0, 0}},
    {data_02141860, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a8e8, 0, 0}},
    {data_02141bc0, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a8e8, 0, 0}},
    {data_02141878, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212ad54, &data_02129d04, &data_0212a574}},
    {data_02141bd8, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212ad54, &data_02129d04, &data_0212a574}},
    {data_02141be4, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a510, &data_0212abc4, 0}},
    {data_02141bf0, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a510, &data_0212abc4, 0}},
    {data_02141bfc, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a510, &data_0212abc4, 0}},
    {data_02141c08, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141c14, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141790, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, &data_02129bd8}},
    {data_021411a8, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212ae2c, 0}},
    {data_02141500, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a524, &data_0212ae2c, 0}},
    {data_02141148, 0, 1, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141580, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141138, 0, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021416e8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212967c, 0, 0}},
    {data_021418d0, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212967c, 0, 0}},
    {data_02141c5c, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212967c, 0, 0}},
    {data_0214201c, 1, 1, 0, 0, {0, 2, 0, 1}, {0, &data_02129d40, &data_02129fd4}},
    {data_02142028, 1, 0, 0, 0, {0, 2, 0, 1}, {0, &data_02129d40, &data_02129fd4}},
    {data_02141540, 0, 1, 0, 0, {0, 2, 0, 1}, {&data_021295a4, 0, 0}},
    {data_02141820, 0, 0, 0, 0, {0, 2, 0, 1}, {&data_021295a4, 0, 0}},
    {data_02142058, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_02129538, &data_02129d54, &data_02129748}},
    {data_02142064, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_02129538, &data_02129d54, &data_02129748}},
    {data_02141770, 0, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_02141750, 0, 0, 0, 0, {0, 2, 0, 0}, {0, 0, 0}},
    {data_02142088, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_021294fc, &data_0212a074, &data_0212a308}},
    {data_021420ac, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_021294fc, &data_0212a074, &data_0212a308}},
    {data_021414a0, 0, 0, 0, 0, {0, 1, 0, 0}, {0, 0, &data_0212ae70}},
    {data_02141cc8, 1, 1, 0, 0, {0, 2, 0, 1}, {0, &data_02129d7c, &data_02129e44}},
    {data_021420f4, 1, 0, 0, 0, {0, 2, 0, 1}, {0, &data_02129d7c, &data_02129e44}},
    {data_02141558, 0, 1, 0, 0, {0, 2, 0, 1}, {0, 0, 0}},
    {data_021416b8, 0, 0, 0, 0, {0, 2, 0, 1}, {0, 0, 0}},
    {data_0214195c, 1, 1, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_02141d34, 1, 0, 0, 0, {0, 0, 0, 0}, {0, 0, 0}},
    {data_021413e0, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_021297d8, &data_0212a344, &data_02129a3c}},
    {data_02141658, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021297d8, &data_0212a344, &data_02129a3c}},
    {data_02141388, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_021297d8, &data_0212a344, &data_02129a3c}},
    {data_02141670, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021297d8, &data_0212a344, &data_02129a3c}},
    {data_021412c0, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_02129580, &data_0212a36c, &data_0212a2f4}},
    {data_02141608, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129580, &data_0212a36c, &data_0212a2f4}},
    {data_021413a8, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_021297e4, &data_02129628, &data_02129a6c}},
    {data_021416b0, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021297e4, &data_02129628, &data_02129a6c}},
    {data_021411b8, 1, 0, 0, 0, {0, 2, 0, 0}, {&data_021297a8, &data_02129ac0, 0}},
    {data_02141208, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_021297e4, &data_0212a3e4, &data_0212a448}},
    {data_02141258, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_021297e4, &data_0212a3e4, &data_0212a448}},
    {data_021411e0, 1, 1, 0, 0, {0, 0, 0, 2}, {&data_021296f4, &data_0212abe8, &data_0212a904}},
    {data_021414f8, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_021296f4, &data_0212abe8, &data_0212a904}},
    {data_02141170, 1, 1, 0, 0, {0, 0, 0, 0}, {&data_021297f0, 0, 0}},
    {data_02141458, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_021297f0, 0, 0}},
    {data_021412d8, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_021299ac, &data_0212a4fc}},
    {data_021413a0, 0, 0, 0, 0, {0, 0, 0, 0}, {0, &data_021299ac, &data_0212a4fc}},
    {data_02141150, 1, 1, 0, 0, {0, 0, 0, 2}, {&data_0212964c, &data_0212a8cc, &data_0212a5b0}},
    {data_021413d8, 1, 0, 0, 0, {0, 0, 0, 2}, {&data_0212964c, &data_0212a8cc, &data_0212a5b0}},
    {data_02141198, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129a90, 0, 0}},
    {data_02141160, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129874, 0, 0}},
    {data_02141428, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129a90, 0, 0}},
    {data_021412e8, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129874, 0, 0}},
    {data_02141370, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129a90, 0, 0}},
    {data_02141288, 1, 0, 0, 0, {0, 0, 0, 0}, {&data_02129874, 0, 0}},
    {data_021411c8, 1, 0, 0, 0, {0, 2, 0, 0}, {0, &data_02129910, 0}},
    {data_02141600, 0, 1, 0, 0, {0, 0, 0, 0}, {&data_0212a560, 0, 0}},
    {data_02141a94, 0, 0, 0, 0, {0, 0, 0, 0}, {&data_0212a560, 0, 0}},
    {data_02141890, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a560, 0, 0}},
    {data_02141ac4, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a560, 0, 0}},
    {data_02141838, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212ac54, 0, 0}},
    {data_021417e8, 0, 0, 0, 0, {0, 1, 2, 1}, {0, &data_0212ac0c, 0}},
    {data_02141490, 0, 0, 0, 0, {0, 0, 0, 1}, {&data_021296dc, 0, 0}},
    {data_021417f8, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129a48, 0, &data_02129acc}},
    {data_02141808, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129a48, 0, &data_02129acc}},
    {data_02141350, 0, 0, 0, 0, {0, 0, 2, 1}, {&data_0212a59c, &data_02129af0, 0}},
    {data_02142400, 1, 1, 0, 0, {0, 0, 0, 1}, {&data_021296dc, &data_0212979c, &data_02129814}},
    {data_02142724, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_021296dc, &data_0212979c, &data_02129814}},
    {data_02141508, 1, 1, 0, 0, {0, 0, 0, 1}, {0, 0, &data_02129b9c}},
    {data_02141618, 1, 0, 0, 0, {0, 0, 0, 1}, {0, 0, &data_02129b9c}},
    {data_02142424, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02142748, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02141f8c, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02142490, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_021424a8, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_0214279c, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, 0}},
    {data_02142004, 1, 1, 0, 0, {0, 0, 0, 1}, {&data_02129658, 0, 0}},
    {data_021424cc, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129658, 0, 0}},
    {data_02141c80, 1, 1, 0, 0, {0, 0, 0, 1}, {&data_02129658, 0, 0}},
    {data_0214204c, 1, 0, 0, 0, {0, 0, 0, 1}, {&data_02129658, 0, 0}},
    {data_021417b8, 1, 1, 0, 0, {0, 0, 0, 1}, {0, &data_021294f0, &data_02129a18}},
    {data_02141950, 1, 0, 0, 0, {0, 0, 0, 1}, {0, &data_021294f0, &data_02129a18}},
    {data_021420c4, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_02142508, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_02141cec, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_02142124, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_0214213c, 0, 1, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_02142538, 0, 0, 0, 0, {0, 0, 0, 1}, {0, 0, &data_0212a4d4}},
    {data_02141dac, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021421cc, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142220, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212958c, &data_02129640, 0}},
    {data_0214255c, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212958c, &data_02129640, 0}},
    {data_02142250, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212958c, &data_02129640, 0}},
    {data_021425d4, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212958c, &data_02129640, 0}},
    {data_02141e48, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a434, 0, 0}},
    {data_02142310, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a434, 0, 0}},
    {data_02142340, 1, 1, 0, 0, {0, 1, 2, 1}, {0, &data_02129de0, 0}},
    {data_02142634, 1, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129de0, 0}},
    {data_0214264c, 1, 1, 0, 0, {0, 1, 0, 1}, {&data_021296dc, &data_0212a920, 0}},
    {data_021427ec, 1, 0, 0, 0, {0, 1, 0, 1}, {&data_021296dc, &data_0212a920, 0}},
    {data_021423a0, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142688, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_021426ac, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a420, &data_02129ad8, 0}},
    {data_0214285c, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a420, &data_02129ad8, 0}},
    {data_0214270c, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a420, &data_02129ad8, 0}},
    {data_021428ac, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a420, &data_02129ad8, 0}},
    {data_02142448, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212952c, &data_0212ac30, 0}},
    {data_02142754, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212952c, &data_0212ac30, 0}},
    {data_021427a8, 1, 1, 0, 0, {0, 1, 2, 1}, {0, 0, &data_02129694}},
    {data_021428bc, 1, 0, 0, 0, {0, 1, 2, 1}, {0, 0, &data_02129694}},
    {data_021427cc, 1, 1, 0, 0, {0, 1, 0, 1}, {0, &data_0212979c, &data_021296a0}},
    {data_021428cc, 1, 0, 0, 0, {0, 1, 0, 1}, {0, &data_0212979c, &data_021296a0}},
    {data_02142100, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_0214252c, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142160, 0, 1, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142544, 0, 0, 0, 0, {0, 1, 2, 1}, {0, 0, 0}},
    {data_02142238, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a3f8, &data_02129a84, &data_02129a00}},
    {data_02142574, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a3f8, &data_02129a84, &data_02129a00}},
    {data_02142328, 0, 1, 0, 0, {0, 1, 2, 1}, {&data_0212a3f8, &data_02129a84, &data_02129a00}},
    {data_02142640, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212a3f8, &data_02129a84, &data_02129a00}},
    {data_0214290c, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_021296ac}},
    {data_0214299c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_021296ac}},
    {data_0214291c, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_021296ac}},
    {data_021429bc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_021296ac}},
    {data_0214293c, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_0212985c}},
    {data_021429ec, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_0212985c}},
    {data_021428dc, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_0212985c}},
    {data_0214296c, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021296dc, 0, &data_0212985c}},
    {data_021427dc, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_021296dc, &data_02129aa8, &data_02129df4}},
    {data_021428ec, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_021296dc, &data_02129aa8, &data_02129df4}},
    {data_021428fc, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129a48, &data_02129afc, &data_021296d0}},
    {data_021429ac, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129a48, &data_02129afc, &data_021296d0}},
    {data_0214292c, 1, 1, 0, 0, {0, 1, 2, 1}, {&data_02129a48, &data_02129afc, &data_02129acc}},
    {data_021429fc, 1, 0, 0, 0, {0, 1, 2, 1}, {&data_02129a48, &data_02129afc, &data_02129acc}},
    {data_02141ce0, 1, 0, 0, 0, {0, 1, 0, 1}, {&data_02129760, &data_0212a6b8, 0}},
    {data_02141e24, 1, 0, 0, 0, {0, 1, 0, 1}, {&data_02129760, &data_0212a6b8, 0}},
    {data_02141ed8, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_02142010, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_02129760, 0, 0}},
    {data_021419e0, 0, 0, 0, 0, {0, 1, 2, 1}, {0, &data_02129e1c, 0}},
    {data_02141c68, 0, 0, 0, 0, {0, 1, 2, 1}, {&data_0212988c, 0, 0}},
};
const struct Unk020c6858Z data_02131330[3] = {
    {{0xffff}, 5, {0, 0}, 0x32fa}, {{0xffff}, 3, {0, 0}, 0x32fb}, {{0xffff}, 0xa, {0, 0}, 0x32fc}};

void func_020c722c(u8 *a0, s32 a1, s32 a2, s32 a3) {
    u8 b0[16];

    func_0205ece8(b0, 0x10, data_02140f30, data_02130384[a2].mUnk_00);
    b0[4] = b0[4] + a3;
    func_0205ece8(a0, a1, data_02140f34, b0);
}

void *func_020c7184(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    u32 v2;
    NNSG3dResFileHeader *v3;
    u8 b0[128];
    FSFile b128;

    func_0205ece8(b0, 0x80, data_02140f18, data_0212c9dc[a1].mUnk_00);
    v1 = 0;
    InitFile(&b128);
    if (FS_OpenFile(&b128, b0) != 0) {
        v2 = (b128.mProp.w.mUnk_08 - b128.mProp.w.mUnk_04);
        v3 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b128, v3, v2);
        FS_CloseFile(&b128);
        v1 = GetFileEntryByIndex(v3, 0);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c710c(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140f00;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

void *func_020c7094(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140ee4;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c7020(struct Unk0207d42cB **a0, u8 *a1) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, a1) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

void *func_020c6f9c(struct Unk0207d42cB **a0, u8 *a1) {
    void *v1;
    u32 v2;
    NNSG3dResFileHeader *v3;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, a1) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v3 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v3, v2);
        FS_CloseFile(&b0.mUnk_00);
        v1 = GetFileEntryByIndex(v3, 0);
    }
    return v1;
}

void func_020c6edc(s32 *a0) {
    NNSiFndArchiveHeader *v4;
    enum { K1 } v6;
    enum { K0 } v5;
    s32 v1;
    s32 v2;
    s32 v3;
    FSFile b0;

    v5 = (s32) data_02140ecc;
    v6 = (s32) data_02140ee0;
    v1 = 0;
    InitFile(&b0);
    if (FS_OpenFile(&b0, (u8 *) v5) != 0) {
        v2 = b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04;
        v3 = (s32) func_02003850(a0, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v3 != 0) {
            v4 = (NNSiFndArchiveHeader *) (v3 + 0x60);
            if (v2 == func_02087e70(&b0, v4, v2) && func_0207e154((void *) v3, (u8 *) v6, v4) != 0) {
                v1 = v3;
            }
        }
        FS_CloseFile(&b0);
    }
    data_02158ac8.mUnk_00->mUnk_10 = (FSArchive *) v1;
}

void *func_020c6ea0(u8 *a0) {
    u8 b0[68];

    func_0205ece8(b0, 0x40, data_02140ec4, a0);
    return GetFileEntryByIndex(func_0207e0d0(b0), 0);
}

struct Unk02140fe8 *func_020c6e68(void) {
    struct Unk02140fe8 *v1;

    ArchiveUnload(data_02158ac8.mUnk_00->mUnk_10);
    v1 = data_02158ac8.mUnk_00;
    v1->mUnk_10 = 0;
    return v1;
}

NNSG3dResFileHeader *func_020c6df0(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140eb0;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c6d78(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140e9c;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

s32 func_020c6c18(NNSFndHeapHandle a0, s32 a1, struct Unk02123cfc_108 *a2) {
    NNSiFndArchiveHeader *v6;
    void *v2;
    char *v1;
    u8 *v5;
    FSArchive *v3;
    s32 v4;
    u8 b4[64];
    FSFile b68;

    v1 = data_02140d88[a1];
    v2 = data_02140e54;
    func_0205ece8(b4, 0x40, data_02140e58, v1);
    v3 = 0;
    a2->mUnk_00 = (NNSG2dBinaryFileHeader *) v3;
    a2->mUnk_04 = (Unk02085d14 *) v3;
    a2->mUnk_08 = (struct Unk0214cf5cB *) v3;
    InitFile(&b68);
    if (FS_OpenFile(&b68, b4) != 0) {
        v4 = b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04;
        v5 = func_02003850(a0, ((v4 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v5 != 0) {
            v6 = (NNSiFndArchiveHeader *) (v5 + 0x60);
            if (v4 == func_02087e70(&b68, v6, v4) && func_0207e154(v5, v2, v6) != 0) {
                v3 = (FSArchive *) v5;
            }
        }
        FS_CloseFile(&b68);
    }
    func_0205ece8(b4, 0x40, data_02140e6c, v2, v1);
    a2->mUnk_00 = func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_02140e78, v2, v1);
    a2->mUnk_04 = func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_02140e8c, v2, v1);
    a2->mUnk_08 = func_02006b68(func_0207e0d0(b4));
    return ArchiveUnload(v3);
}

void func_020c6a7c(NNSFndHeapHandle a0, s32 a1, s32 a2, struct Unk02123cfc_108 *a3) {
    void *v1;
    NNSiFndArchiveHeader *v5;
    s32 v3;
    FSArchive *v2;
    u8 *v4;
    u8 b4[6];
    u8 b10[64];
    struct Unk020c7020Z b76;

    v1 = data_02140e10;
    func_0205ece8(b4, 6, data_02140e14, data_02130384[a1].mUnk_00);
    b4[4] = b4[4] + a2;
    func_0205ece8(b10, 0x40, data_02140e18, b4);
    v2 = 0;
    a3->mUnk_00 = (NNSG2dBinaryFileHeader *) v2;
    a3->mUnk_04 = (Unk02085d14 *) v2;
    a3->mUnk_08 = (struct Unk0214cf5cB *) v2;
    InitFile(&b76.mUnk_00);
    if (FS_OpenFile(&b76.mUnk_00, b10) != 0) {
        v3 = b76.mUnk_00.mProp.w.mUnk_08 - b76.mUnk_00.mProp.w.mUnk_04;
        v4 = func_02003850(a0, ((v3 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v4 != 0) {
            v5 = (NNSiFndArchiveHeader *) (v4 + 0x60);
            if (v3 == func_02087e70(&b76.mUnk_00, v5, v3) && func_0207e154(v4, v1, v5) != 0) {
                v2 = (FSArchive *) v4;
            }
        }
        FS_CloseFile(&b76.mUnk_00);
    }
    func_0205ece8(b10, 0x40, data_02140e2c, v1, b4);
    a3->mUnk_00 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e38, v1, b4);
    a3->mUnk_04 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e48, v1, b4);
    a3->mUnk_08 = func_02006b68(func_0207e0d0(b10));
    ArchiveUnload(v2);
}

struct Unk020cf098 *func_020c69a0(s32 *a0, s32 a1) {
    const struct Unk020c69a0Z *v2;
    struct Unk020cf098 *v3;
    u32 v4;
    u8 b4[64];
    FSFile b68;

    v2 = &data_02131354[(s16) a1];
    func_0205ece8(b4, 0x40, data_02140df8, v2->mUnk_00, v2->mUnk_02);
    v3 = 0;
    InitFile(&b68);
    if (FS_OpenFile(&b68, b4) != 0) {
        v4 = (b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04);
        v3 = func_020038a8(a0, v4);
        func_02087e70(&b68, v3, v4);
        FS_CloseFile(&b68);
    }
    func_020d0174(v3, func_020cbbe8(data_02159e30->mUnk_38, v2->mUnk_08, 0));
    v3->mUnk_66 = v2->mUnk_04;
    func_020d01e0(v3);
    return v3;
}

void func_020c6858(struct Unk020cf098 **a0, u8 (**a1)[0x13c], s32 *a2, s32 a3) {
    struct Unk020cf098 *v2;
    u8 b0[64];
    FSFile b64;
    u8(*v4)[0x13c];
    u32 v5;
    FSFile b132;
    u32 v3;
    const struct Unk020c6858Z *v1;

    v1 = &data_02131330[(s16) a3];
    func_0205ece8(b0, 0x40, data_02140dc8, a3);
    v2 = 0;
    InitFile(&b64);
    if (FS_OpenFile(&b64, b0) != 0) {
        v3 = (b64.mProp.w.mUnk_08 - b64.mProp.w.mUnk_04);
        v2 = func_020038a8(a2, v3);
        func_02087e70(&b64, v2, v3);
        FS_CloseFile(&b64);
    }
    func_020d0174(v2, func_020cbbe8(data_02159e30->mUnk_38, v1->mUnk_08, 0));
    v2->mUnk_66 = v1->mUnk_04;
    func_020d01e0(v2);
    *a0 = v2;
    func_0205ece8(b0, 0x40, data_02140de0, a3);
    v4 = 0;
    InitFile(&b132);
    if (FS_OpenFile(&b132, b0) != 0) {
        v5 = (b132.mProp.w.mUnk_08 - b132.mProp.w.mUnk_04);
        v4 = func_020038a8(a2, v5);
        func_02087e70(&b132, v4, v5);
        FS_CloseFile(&b132);
    }
    *a1 = v4;
}

struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0) {
    struct Unk02158ac4 *v1;
    struct Unk02158ac4 *v2;

    v1 = func_020038a8((s32 *) a0, 0xe800);
    v2 = func_020038a8((s32 *) a0, 0x14);
    if (v2) {
        v2->mUnk_00 = -1;
        v2->mUnk_04 = -1;
        v2->mUnk_08 = -1;
        v2->mUnk_0a = 0;
        v2->mUnk_0c = 0;
        v2->mUnk_10 = 0;
        data_02158ac4 = v2;
        func_02096eac(v1, 0xe800, 0);
    }
    return v2;
}

void func_020c66a8(void) {
    s32 v1;
    struct Unk02158ac4 *v2;
    s32 v3;
    struct Unk02158ac4 *v4;
    s16 v5;
    s32 v6;
    struct Unk02158ac4 *v7;
    struct Unk02158ac4 *v8;
    s32 v9;

    v1 = func_02099c68();
    v2 = data_02158ac4;
    v3 = v2->mUnk_0a;
    if (v3 > 0) {
        v2->mUnk_0a = v3 - 1;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0xc0f) != 0) {
        data_02158ac4->mUnk_0a = 0xa;
    } else if ((data_0214d624.mUnk_02 & 2) != 0) {
        data_02158ac4->mUnk_0a = 0xa;
    }
    v4 = data_02158ac4;
    if (v4 != 0) {
        v4->mUnk_00 = -1;
        data_02158ac4->mUnk_08 = -1;
    }
    func_020959b8();
    for (v5 = 0; v5 < 3; v5++) {
        v6 = func_0209572c(v5);
        if (v6 >= 0) {
            data_02158ac4->mUnk_00 = v6;
            data_02158ac4->mUnk_08 = v5;
            break;
        }
    }
    data_02158ac4->mUnk_10 = 0;
    v7 = data_02158ac4;
    if (v7->mUnk_00 < 0 && v1 != 0) {
        v7->mUnk_10 = 1;
    }
    data_02158ac4->mUnk_0c = func_02097278();
    v8 = data_02158ac4;
    v9 = v8->mUnk_00;
    if (v9 != -1) {
        v8->mUnk_04 = v9;
    }
}

void func_020c669c(void) {
    func_02096dd0();
}

void func_020c6690(s32 a0) {
    func_02094db4(a0);
}

void func_020c6684(void) {
    func_02096d50();
}

void func_020c665c(void) {
    func_02006350();
    func_0200658c();
}

void func_020c6678(void) {
    func_02096a2c();
}

const struct Unk020c69a0Z data_02131354[32] = {
    {0, 0, {0}, 8, {0}, 0x32c8},   {0, 1, {0}, 8, {0}, 0x32c9},   {1, 0, {0}, 11, {0}, 0x32ca},
    {1, 1, {0}, 11, {0}, 0x32cb},  {2, 0, {0}, 2, {0}, 0x32cc},   {2, 1, {0}, 2, {0}, 0x32cd},
    {2, 2, {0}, 2, {0}, 0x32ce},   {3, 0, {0}, 10, {0}, 0x32cf},  {3, 1, {0}, 10, {0}, 0x32d0},
    {4, 0, {0}, 12, {0}, 0x32d1},  {4, 1, {0}, 12, {0}, 0x32d2},  {5, 0, {0}, 3, {0}, 0x32d3},
    {5, 1, {0}, 3, {0}, 0x32d4},   {6, 0, {0}, 4, {0}, 0x32d5},   {6, 1, {0}, 4, {0}, 0x32d6},
    {7, 0, {0}, 1, {0}, 0x32d7},   {7, 1, {0}, 1, {0}, 0x32d8},   {8, 0, {0}, 15, {0}, 0x32d9},
    {8, 1, {0}, 15, {0}, 0x32da},  {9, 0, {0}, 7, {0}, 0x32db},   {9, 1, {0}, 7, {0}, 0x32dc},
    {10, 0, {0}, 16, {0}, 0x32dd}, {10, 1, {0}, 16, {0}, 0x32de}, {11, 0, {0}, 9, {0}, 0x32df},
    {11, 1, {0}, 9, {0}, 0x32e0},  {12, 0, {0}, 10, {0}, 0x32e1}, {12, 1, {0}, 10, {0}, 0x32e2},
    {13, 0, {0}, 13, {0}, 0x32e3}, {13, 1, {0}, 13, {0}, 0x32e4}, {17, 0, {0}, 0, {0}, 0x32e5},
    {17, 1, {0}, 0, {0}, 0x32e6},  {4, 2, {0}, 5, {0}, 0x32e7},
};
