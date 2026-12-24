#include "main/code_020fc3f4.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fbc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02145210 data_02145210[8] = {{1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, {0, 0}, {0, 1}, {0, 2}};

s32 func_020fc51c(void) {
    return data_02145210[data_02159eb4->mUnk_1113c.mUnk_00].mUnk_00;
}

s32 func_020fc3f4(struct Unk020fc3f4 *a0, struct Unk0207d42cB **a1, s32 a2) {
    s32 v1;
    FSArchive *v2;
    char b0[64];
    char b64[64];
    char b128[68];

    a0->mUnk_00 = a2;
    v1 = data_02159eb4->mUnk_1113c.mUnk_00;
    if (data_02145210[v1].mUnk_00 != 0) {
        func_0205ece8(b0, 0x40, "clock3D_a%02d", data_02145210[v1].mUnk_04);
    } else {
        func_0205ece8(b0, 0x40, "clock3D_d%02d", data_02145210[v1].mUnk_04);
    }
    func_020ff29c(b64, 0x40, b0);
    v2 = func_020c78f4(a1, "ogC", b64);
    func_0205ece8(b128, 0x40, "ogC:%s.bncl", b0);
    a0->mUnk_04 = ArchiveFileGetAddress(b128);
    func_0205ece8(b128, 0x40, "ogC:%s.nce.bncd", b0);
    a0->mUnk_08 = ArchiveFileGetAddress(b128);
    func_0205ece8(b128, 0x40, "ogC:%s.NCLR", b0);
    a0->mUnk_0c = ArchiveFileGetAddress(b128);
    return ArchiveUnload(v2);
}
