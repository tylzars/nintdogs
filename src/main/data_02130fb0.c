#include "main/data_02130fb0.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "rom_archive_init_and_callbacks.h"
#include "sound_archive_open_and_lookup.h"

const struct FieldTableEntry data_02130fb0[32] = {
    {0x5aa, "Fld_Room1", "Fld_Room1_vr", "Fld_Room1", 0, 0x13000, 0, 0, 0},
    {0x5ab, "Fld_Room2", "Fld_Room2_vr", "Fld_Room2", 0, 0x13000, 0, 0, 0},
    {0x5ac, "Fld_Room3", "Fld_Room3_vr", "Fld_Room3", 0, 0x13000, 0, 0, 0},
    {0x5ad, "Fld_Room4", "Fld_Room4_vr", "Fld_Room4", 0, 0x13000, 0, 0, 0},
    {0x5ae, "Fld_Room5", "Fld_Room5_vr", "Fld_Room5", 0, 0x13000, 0, 0, 0},
    {0x5af, "Fld_Room6", "Fld_Room6_vr", "Fld_Room6", 0, 0x13000, 0, 0, 0},
    {0x5b1, "Fld_Room7", "Fld_Room7_vr", "Fld_Room7", 0, 0x13000, 0, 0, 2},
    {0x5b0, "Fld_Room8", "Fld_Room8_vr", "Fld_Room8", 0, 0x13000, 0, 0, 0},
    {-0x1, "GP_Park1", "GP_beginner_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 0, 1},
    {-0x1, "GP_Park2", "GP_Park2_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park3", "GP_Park_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park4", "GP_Park_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park5", "GP_Park5_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Arena1", "GP_beginner_vr", 0, "GP_Arena1_End", 0x64000, 0, 0, 1},
    {-0x1, "GP_Arena2", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena3", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena4", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena5", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_theater1", "GP_beginner_vr", "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 1},
    {-0x1, "GP_theater2", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater3", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater4", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater5", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, 0, 0, 0, 0, 0x0, 0, 0, 0},
    {-0x1, 0, 0, "Sanpo_col", 0, 0x13000, 1, 0, 1},
    {-0x1, "Fld_Park2", "Fld_park2_vr", "Fld_Park2", 0, 0x13000, 1, 1, 1},
    {-0x1, "Fld_Park1", "Fld_park_vr", "Fld_Park1", 0, 0x32000, 1, 1, 1},
    {-0x1, "Kennel_1", 0, "Room_col", 0, 0x3c000, 0, 0, 1},
    {-0x1, "Bath_Room", "Bath_Room_vr", "Bath_col", 0, 0x13000, 0, 0, 0},
    {-0x1, "Kennel_2", "Kennel_2_vr", "Kennel_2", 0, 0x13000, 1, 1, 1},
    {-0x1, 0, 0, "Room_col", 0, 0x13000, 1, 0, 2},
    {0x5b2, "Fld_Room9", "Fld_Room9_vr", "Fld_Room9", 0, 0x13000, 1, 0, 2},
};
