#include "overlay_rom_loader.h"
#include "keyed_message_digest.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
extern u8 *fsi_digest_key_ptr;
void MI_CpuFill8(void *dstp, u32 data, u32 size);
extern u32 fsi_digest_key_len;

u32 fsi_digest_key_len = 0x40;

u32 FSi_CompareDigest(const OverlayDigest *a0, const u8 *a1, u32 a2) {
    u8 b0[0x14];
    u8 b20[0x40];
    u32 i;
    const u32 *v1;

    MI_CpuFill8(b0, 0, sizeof(b0));
    MI_CpuCopy8(fsi_digest_key_ptr, b20, fsi_digest_key_len);
    DGT_Hash2CalcHmac(b0, a1, a2, b20, fsi_digest_key_len);
    v1 = (const u32 *) b0;
    for (i = 0; i < 0x14; i += 4) {
        if (*v1 != *(const u32 *) &a0->mHash[i]) {
            break;
        }
        v1++;
    }
    return i == 0x14;
}
