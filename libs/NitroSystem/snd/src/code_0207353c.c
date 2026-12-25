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

NNSFndList sStrmCommandList;
OSMutex sStrmMutex;

void func_020735dc(NNSSndStrmPlayer *a0) {
    LockMutex(&sStrmMutex);
    if (a0->mPlayFlag != 0) {
        NNS_SndStrmStop(&a0->mStream);
    }
    if (a0->mActiveFlag != 0) {
        CancelFile(&a0->mFile);
    }
    func_0207353c(a0);
    UnlockMutex(&sStrmMutex);
}

void func_0207353c(NNSSndStrmPlayer *a0) {
    s32 v1;
    LoadCommand *v2;
    LoadCommand *v4;
    void *v3;

    if (a0->mActiveFlag == 0) {
        return;
    }
    FreeChannel(a0);
    FS_CloseFile(&a0->mFile);
    v1 = OS_DisableInterrupts();
    v2 = NNS_FndGetNextListObject(&sStrmCommandList, 0);
    if (v2) {
        v3 = &sStrmCommandList;
        do {
            v4 = NNS_FndGetNextListObject(v3, v2);
            if (v2->mPlayer == a0) {
                NNS_FndRemoveListObject(v3, v2);
                FreeCommandBuffer(v2);
            }
            v2 = v4;
        } while (v4);
    }
    OS_RestoreInterrupts(v1);
    FreePlayer(a0);
}
