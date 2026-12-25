#include "overlay_digest_check.h"
#include "keyed_message_digest.h"
#include "card_rom_backup_access.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
const u8 fsi_def_digest_key[0x40] = {
    0x21, 0x06, 0xc0, 0xde, 0xba, 0x98, 0xce, 0x3f, 0xa6, 0x92, 0xe3, 0x9d, 0x46, 0xf2, 0xed, 0x01,
    0x76, 0xe3, 0xcc, 0x08, 0x56, 0x23, 0x63, 0xfa, 0xca, 0xd4, 0xec, 0xdf, 0x9a, 0x62, 0x78, 0x34,
    0x8f, 0x6d, 0x63, 0x3c, 0xfe, 0x22, 0xca, 0x92, 0x20, 0x88, 0x97, 0x23, 0xd2, 0xcf, 0xae, 0xc2,
    0x32, 0x67, 0x8d, 0xfe, 0xca, 0x83, 0x64, 0x98, 0xac, 0xfd, 0x3e, 0x37, 0x87, 0x46, 0x58, 0x24,
};

const u8 *fsi_digest_key_ptr = fsi_def_digest_key;
void MI_CpuFill8(void *dstp, u32 data, u32 size);
extern u32 fsi_digest_key_len;

u32 fsi_digest_key_len = sizeof(fsi_def_digest_key);

BOOL FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size) {
    u8 hmac[HASH_DIGEST_SIZE];
    u8 key[HASH_BLOCK_SIZE];
    u32 i;
    const u32 *hmacWords;

    MI_CpuFill8(hmac, 0, sizeof(hmac));
    MI_CpuCopy8(fsi_digest_key_ptr, key, fsi_digest_key_len);
    DGT_Hash2CalcHmac(hmac, data, size, key, fsi_digest_key_len);
    hmacWords = (const u32 *) hmac;
    for (i = 0; i < sizeof(hmac); i += 4) {
        if (*hmacWords != *(const u32 *) &expected->mHash[i]) {
            break;
        }
        hmacWords++;
    }
    return i == sizeof(hmac);
}
