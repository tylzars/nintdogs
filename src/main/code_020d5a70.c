#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "code_0207e670.h"
#include "card_removal_handling.h"
#include "file_archive_access.h"
#include "code_020bf6c4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_02066568.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_0207782c.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d2d84.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6654.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_02115084.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

u8 data_02144280[8] = "FILESYS";
u8 data_021442b8[8] = "MSGWIN ";
u8 data_021442b0[8] = "FONT   ";
u8 data_021442a8[8] = "MESG   ";
u8 data_021442a0[8] = "DBGFONT";
u8 data_02144298[8] = "AUDIO  ";
u8 data_02144290[8] = "SNDCOL ";
u8 data_02144288[8] = "BACKUP ";
u8 data_021442c0[] = "/Kernel/dbgfont.NCGR";
u8 data_021442d8[] = "/Kernel/dbgfont.NCLR";

void func_020d5a70(void) {
    struct Unk0207d42cB **v1;

    v1 = func_02002e48(func_02002e50());
    func_02006984(v1, 0);
    func_020066b8(0, data_02144280, 1);
    func_020066b8(1, data_02144288, 2);
    func_020066b8(2, data_02144290, 3);
    func_020066b8(3, data_02144298, 4);
    func_020066b8(4, data_021442a0, 5);
    func_020066b8(5, data_021442a8, 6);
    func_020066b8(6, data_021442b0, 7);
    func_020066b8(7, data_021442b8, 8);
    func_020c9060();
    func_020c75d0((s32 *) v1);
    func_020c8d3c(func_020c75bc());
    func_020070b0(v1);
    func_020d12b0(v1);
    func_020d5610(v1);
    func_020c67e4(v1);
    func_02089a4c(v1);
    func_02006074((s32 *) v1, data_021442c0, data_021442d8);
    func_02065194(0x14);
    func_020779f4(1);
    func_020c0e24();
    func_020d2b80(v1);
    func_020cbdac(v1);
    func_020d467c(v1);
    func_02066578(func_020d5cb0);
    func_020039b8(0, func_020d5c40);
    func_020039b8(1, func_020d5c08);
    func_020039b8(2, func_020d5bfc);
    func_020039b8(3, func_020d50a4);
}
