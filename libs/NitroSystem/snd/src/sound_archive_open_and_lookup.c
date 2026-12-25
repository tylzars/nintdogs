#include "sound_archive_open_and_lookup.h"
#include "archive_find_memory_read.h"
#include "file_read_calls.h"

NNSSndArc *sCurrent;
BOOL SeekFile(FSFile *file, s32 offset, s32 mode);
s32 FS_ReadFile(FSFile *file, void *dst, s32 length);

NNSSndArcSeqInfo *ArcGetSeqInfo(s32 seqNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mSeqOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (seqNo < 0) {
        return NULL;
    }
    if (seqNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[seqNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcSeqInfo, infoBase, offset);
}

NNSSndArcSeqArcInfo *ArcGetSeqArcInfo(s32 seqArcNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mSeqArcOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (seqArcNo < 0) {
        return NULL;
    }
    if (seqArcNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[seqArcNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcSeqArcInfo, infoBase, offset);
}

NNSSndArcBankInfo *ArcGetBankInfo(s32 bankNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mBankOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (bankNo < 0) {
        return NULL;
    }
    if (bankNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[bankNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcBankInfo, infoBase, offset);
}

NNSSndArcWaveArcInfo *ArcGetWaveArcInfo(s32 waveArcNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mWaveArcOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (waveArcNo < 0) {
        return NULL;
    }
    if (waveArcNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[waveArcNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcWaveArcInfo, infoBase, offset);
}

NNSSndArcPlayerInfo *ArcGetPlayerInfo(s32 playerNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mPlayerInfoOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (playerNo < 0) {
        return NULL;
    }
    if (playerNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[playerNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcPlayerInfo, infoBase, offset);
}

NNSSndArcGroupInfo *ArcGetGroupInfo(s32 groupNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcInfo *info = arc->mInfo;
    NNSSndArcInfo *infoBase;
    u32 offset = info->mGroupInfoOffset;
    ArcOffsetTable *table = offset == 0 ? NULL : PTR_AT(ArcOffsetTable, info, offset);

    if (table == NULL) {
        return NULL;
    }
    if (groupNo < 0) {
        return NULL;
    }
    if (groupNo >= table->mCount) {
        return NULL;
    }
    offset = table->mOffset[groupNo];
    infoBase = arc->mInfo;
    return offset == 0 ? NULL : PTR_AT(NNSSndArcGroupInfo, infoBase, offset);
}

u32 ArcGetFileSize(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    if (fileId >= fat->mCount) {
        return 0;
    }
    return fat->mFiles[fileId].mSize;
}

s32 ArcReadFile(u32 fileId, void *buffer, u32 size, u32 offset) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcFat *fat = arc->mFat;
    NNSSndArcFileInfo *entry;
    u32 restSize;

    if (fileId >= fat->mCount) {
        return -1;
    }
    entry = &fat->mFiles[fileId];
    restSize = entry->mSize - offset;
    if (size > restSize) {
        size = restSize;
    }
    if (!SeekFile(&arc->mFile, entry->mOffset + offset, 0)) {
        return -1;
    }
    return FS_ReadFile(&arc->mFile, buffer, size);
}

void *ArcGetFileAddress(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    if (fileId >= fat->mCount) {
        return NULL;
    }
    return fat->mFiles[fileId].mMem;
}

void ArcSetFileAddress(u32 fileId, void *address) {
    sCurrent->mFat->mFiles[fileId].mMem = address;
}

void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mInfo = NULL;
}

void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mFat = NULL;
}

void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mSymbol = NULL;
}
