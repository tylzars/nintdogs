#include "Wireless/scan_data_ggid.h"
#include "memory_copy_fill_and_search.h"
#include "card_rom_backup_access.h"

const u8 gScanDataSignature[4] = {0xf, 0, 0, 0};

// Looks the ID up in the scanned data's list: 0 found, 2 missing, 3 bad signature.
s32 FindScanGgid(s32 ggid, u8 *scanData, void *outRecord, s32 recordByte, void *recordData) {
    u8 *list;
    u8 *longList;
    s32 i;
    struct GgidRecord record;

    if (memcmp(scanData + 0x44, gScanDataSignature, 4) != 0) {
        return 3;
    }
    list = scanData + 0x50;
    MI_CpuFill8(&record, 0, 0x18);
    record.mGgid = ggid;
    record.mUnk_04 = recordByte;
    MI_CpuCopy8(recordData, record.mData, 0xc);
    MI_CpuCopy8(&record, outRecord, 0x18);
    if ((ggid & 0xff000000) == 0) {
        for (i = 0; i < 0x21; i++) {
            if (memcmp(&ggid, list, 3) == 0) {
                return 0;
            }
            list += 3;
        }
    } else {
        longList = list + 0x63;
        for (i = 0; i < 2; i++) {
            if (memcmp(&ggid, longList, 4) == 0) {
                return 0;
            }
            longList += 4;
        }
    }
    return 2;
}

BOOL ReadBlockForGgid(const void *packet, s32 ggid, void *out) {
    s32 packetGgid;

    MI_CpuCopy8(packet + 8, &packetGgid, 4);
    if (packetGgid != ggid) {
        return FALSE;
    }
    if (out != NULL) {
        MI_CpuCopy8(packet + 0xc, out, 0x1c);
    }
    return TRUE;
}
