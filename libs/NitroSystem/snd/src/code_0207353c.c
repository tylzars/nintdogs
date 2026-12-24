#include "code_0207353c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "code_02071e10.h"
#include "code_02073090.h"
#include "code_02087f84.h"
#include "file_open_read_and_seek.h"
#include "linked_list_add_remove_and_walk.h"
#include "reentrant_thread_mutex.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_archive_stream_player.h"
#include "thread_creation_and_scheduling.h"

u8 data_021508c8[12];
u8 data_021508d4[20];

void func_020735dc(struct Unk021508e8 *a0) {
    LockMutex((OSMutex *) data_021508d4);
    if (a0->mUnk_10c << 0x1e >> 0x1f != 0) {
        NNS_SndStrmStop((NNSSndStrm *) a0);
    }
    if (a0->mUnk_10c << 0x1f >> 0x1f != 0) {
        CancelFile(&a0->mUnk_5c);
    }
    func_0207353c(a0);
    UnlockMutex((OSMutex *) data_021508d4);
}

void func_0207353c(struct Unk021508e8 *a0) {
    s32 v1;
    struct Unk0207353cZ *v2;
    struct Unk0207353cZ *v4;
    void *v3;

    if (a0->mUnk_10c << 0x1f >> 0x1f == 0) {
        return;
    }
    FreeChannel((NNSSndStrmPlayer *) a0);
    FS_CloseFile(&a0->mUnk_5c);
    v1 = OS_DisableInterrupts();
    v2 = NNS_FndGetNextListObject((NNSFndList *) data_021508c8, 0);
    if (v2) {
        v3 = data_021508c8;
        do {
            v4 = NNS_FndGetNextListObject(v3, v2);
            if (v2->mUnk_08 == a0) {
                NNS_FndRemoveListObject(v3, v2);
                FreeCommandBuffer((LoadCommand *) v2);
            }
            v2 = v4;
        } while (v4);
    }
    OS_RestoreInterrupts(v1);
    FreePlayer((NNSSndStrmPlayer *) a0);
}
