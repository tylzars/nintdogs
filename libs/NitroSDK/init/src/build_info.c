#include "build_info.h"

#pragma define_section BUILD_INFO_TEXT ".text"                                                                         \
                                       ".bss" abs32 RWX
#pragma section BUILD_INFO_TEXT begin

BuildInfoBlock BuildInfo = {
    ARM9_BSS_START + 0x76e0,
    ARM9_BSS_START + 0x76f8,
    ARM9_BSS_START,
    ARM9_BSS_START,
    (void *) 0x0215a0a0,
    NULL,
    0x02017530,
    0xdec00621,
    0x2106c0de,
};

#pragma section BUILD_INFO_TEXT end
