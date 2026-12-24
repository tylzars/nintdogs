#include "code_0207e154.h"
#include "archive_memory_load.h"
#include "code_02062294.h"
#include "code_0207353c.h"
#include "code_020875f8.h"
#include "code_02087670.h"
#include "code_02087708.h"

s32 func_0207e154(void *a0, u8 *a1, NNSiFndArchiveHeader *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (ArchiveHeaderMatches(a2) == 0) {
        return v1;
    }
    v5 = 0;
    v6 = (s32) a2 + *(u16 *) ((u8 *) a2 + 0xc);
    if ((s32) (*(u16 *) ((u8 *) a2 + 0xe)) > 0) {
        do {
            v7 = *(s32 *) ((u8 *) v6);
            switch (v7) {
                default:
                    switch (v7) {
                        case 0x464e5442:
                            v2 = v6;
                            break;
                    }
                    break;
                case 0x46415442:
                    v1 = v6;
                    break;
                case 0x46494d47:
                    v3 = v6;
                    break;
            }
            v5++;
            v6 += *(s32 *) ((u8 *) v6 + 4);
        } while (v5 < (*(u16 *) ((u8 *) a2 + 0xe)));
    }
    InitArchive(a0);
    *(s32 *) ((u8 *) a0 + 0x50) = (s32) a2;
    *(s32 *) ((u8 *) a0 + 0x54) = v1;
    v8 = v3 + 8;
    *(s32 *) ((u8 *) a0 + 0x58) = v8;
    if (RegisterArchiveName(a0, a1, func_02062294(a1)) == 0) {
        return 0;
    }
    if (LoadArchive(a0, (u8 *) v8, v1 + 0xc - v8, *(s32 *) ((u8 *) v1 + 4) - 0xc, v2 + 8 - v8,
                    *(s32 *) ((u8 *) v2 + 4) - 8, 0, 0) != 0) {
        return 1;
    }
    func_02087670(a0);
    return 0;
}
