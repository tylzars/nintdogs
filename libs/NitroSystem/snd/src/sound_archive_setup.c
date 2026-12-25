#include "file_open_read_and_seek.h"
#include "archive_find_memory_read.h"
#include "file_read_calls.h"
#include "sound_command_queue.h"
#include "frame_heap_allocate_free.h"
#include "sound_heap_load_state.h"
#include "sound_heap_allocation_and_levels.h"

void NNS_FndInitList(NNSFndList *list, u16 offset);
void InitHeapSection(NNSFndList *list);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
s32 SND_GetCurrentCommandTag(void);
BOOL SND_FlushCommand(u32 flags);
void SND_WaitForCommandProc(u32 tag);
void InitFile(FSFile *file);
BOOL OpenFileFast(FSFile *file, FSFileID fileId);
void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
BOOL SeekFile(FSFile *file, s32 offset, s32 mode);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, u32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
s32 FS_ReadFile(FSFile *file, void *dst, s32 length);

BOOL InitHeap(NNSSndHeap *heap, void *handle) {
    NNS_FndInitList(&heap->mSectionList, 12);
    heap->mHandle = handle;
    return NewSection(heap) != 0;
}

BOOL NewSection(NNSSndHeap *heap) {
    NNSSndHeapSection *newSection;

    newSection = NNS_FndAllocFromFrmHeapEx(heap->mHandle, sizeof(NNSSndHeapSection), 4);
    if (newSection == NULL) {
        return FALSE;
    }
    InitHeapSection(&newSection->mBlockList);
    NNS_FndAppendListObject(&heap->mSectionList, newSection);
    return TRUE;
}

void EraseSync(void) {
    u32 pendingTag;

    pendingTag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(pendingTag);
}

void ArcInit(NNSSndArc *arc, const char *filePath, NNSSndHeap *heap, BOOL symbolLoadFlag) {
    arc->mInfo = NULL;
    arc->mFat = NULL;
    arc->mSymbol = NULL;
    if (!ConvertPathToFileID(&arc->mFileId, filePath)) {
        return;
    }
    InitFile(&arc->mFile);
    if (!OpenFileFast(&arc->mFile, arc->mFileId)) {
        return;
    }
    arc->mFileOpen = TRUE;
    if (ArcSetup(arc, heap, symbolLoadFlag)) {
        sCurrent = arc;
    }
}

BOOL ArcSetup(NNSSndArc *arc, NNSSndHeap *heap, BOOL symbolLoadFlag) {
    s32 bytesRead;

    if (!SeekFile(&arc->mFile, 0, 0)) {
        return FALSE;
    }
    if (FS_ReadFile(&arc->mFile, arc, sizeof(NNSSndArcHeader)) != sizeof(NNSSndArcHeader)) {
        return FALSE;
    }
    if (heap != NULL) {
        arc->mInfo = NNS_SndHeapAlloc(heap, arc->mHeader.mInfoSize, InfoDisposeCallback, arc, 0);
        if (arc->mInfo == NULL) {
            return FALSE;
        }
        if (!SeekFile(&arc->mFile, arc->mHeader.mInfoOffset, 0)) {
            return FALSE;
        }
        bytesRead = FS_ReadFile(&arc->mFile, arc->mInfo, arc->mHeader.mInfoSize);
        if (bytesRead != arc->mHeader.mInfoSize) {
            return FALSE;
        }
        arc->mFat = NNS_SndHeapAlloc(heap, arc->mHeader.mFatSize, FatDisposeCallback, arc, 0);
        if (arc->mFat == NULL) {
            return FALSE;
        }
        if (!SeekFile(&arc->mFile, arc->mHeader.mFatOffset, 0)) {
            return FALSE;
        }
        bytesRead = FS_ReadFile(&arc->mFile, arc->mFat, arc->mHeader.mFatSize);
        if (bytesRead != arc->mHeader.mFatSize) {
            return FALSE;
        }
        if (symbolLoadFlag && arc->mHeader.mSymbolDataSize != 0) {
            arc->mSymbol = NNS_SndHeapAlloc(heap, arc->mHeader.mSymbolDataSize, SymbolDisposeCallback, arc, 0);
            if (arc->mSymbol == NULL) {
                return FALSE;
            }
            if (!SeekFile(&arc->mFile, arc->mHeader.mSymbolDataOffset, 0)) {
                return FALSE;
            }
            bytesRead = FS_ReadFile(&arc->mFile, arc->mSymbol, arc->mHeader.mSymbolDataSize);
            if (bytesRead != arc->mHeader.mSymbolDataSize) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc) {
    NNSSndArc *previousArc = sCurrent;

    sCurrent = arc;
    return previousArc;
}
