#include "overlay_rom_loader.h"
#include "keyed_message_digest.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
extern u8 *fsi_digest_key_ptr;
void MI_CpuFill8(void *dstp, u32 data, u32 size);
extern u32 fsi_digest_key_len;

u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size) {
    u8 d[0x14];
    u8 e[0x40];
    u32 f;
    u32 *g;
    MI_CpuFill8(d, 0, sizeof(d));
    MI_CpuCopy8(fsi_digest_key_ptr, e, fsi_digest_key_len);
    DGT_Hash2CalcHmac(d, data, size, e, fsi_digest_key_len);
    f = 0;
    g = (u32 *) d;
    do {
        if (*g != *((u32 *) ((u8 *) expected + f))) {
            break;
        }
        f = (u32) (f + 4);
        g++;
    } while (f < 0x14);
    return f == 0x14;
}
