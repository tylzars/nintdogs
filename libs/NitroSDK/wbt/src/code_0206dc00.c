#include "code_0206dc00.h"

void SetSendChunkSize(s32 a);
s32 StoreReceivedChunk(Unk0206dc00C *a, s32 b, void *c);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void WBTi_NotifyCompletionCallback(Unk0206dc00F *a0, s32 a1, s32 a2);
u32 WBT_GetOwnAid(void);
void MarkChunkReceived(Unk0206dc00C *a, s32 b);
void WBTi_NotifySystemCallback(Unk0206dc00F *a, s32 b, s32 c, u16 d);
s32 IsChunkReceived(Unk0206dc00C *a, s32 b);
void SetReceiveChunkSize(s32 a);
s16 WBT_GetPeerPacketLength(void);
s32 WriteBlockCountReplyPacket(u8 *a, s32 b, u8 c, s16 d, s16 e, s16 f);
s16 WBT_GetOwnPacketLength(void);
s32 WBT_NumOfRegisteredBlock(void);
s32 WriteNoMissingChunkReplyPacket(u8 *a, s32 b, u8 c, u32 d);
s32 WriteBytesReplyPacket(u8 *a, s32 b, u8 c);
u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);
s32 WriteBlockDataPacket(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
WBTBlockInfoList *FindBlockById(u32 a);
s32 PickSendChunkIndex(u32 a, s32 b);
s32 WriteBlockNodePacket(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
s32 WriteBytesPacket(u8 *a, s32 b, u8 c, const void *d, u8 e);
s32 WriteBlockCountRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteBlockNodeRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteBlockDataRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteNoMissingChunkPacket(u8 *a, s32 b, u8 c, u32 d);
s32 WBTi_FindBitmapIndex(Unk0206dc00C *bitmap);
void AdvanceRequestId(void);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
u32 GetRequestId(void);
void WBTi_InitBitmap(Unk0206dc00C *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);

s32 WBT_CallPacketRecvHook(Unk0206dc00F *transfer, s32 entryIndex, u8 *cursor, s32 packetSize) {
    s32 n;
    s32 p;
    Unk0206dc00D *s;
    Unk0206dc00C *q;
    s32 t;
    u16 w;
    u8 i;

    s = &transfer->mUnk_1d4[entryIndex];
    q = &transfer->mUnk_1d4[entryIndex].mUnk_24.mUnk_00;
    s->mUnk_00 = 1;
    n = 0;
    p = 1;
    if (packetSize == 0) {
        return 0;
    }
    while (n < packetSize) {
        switch (p) {
            case 1:
                MI_CpuCopy8(cursor, &s->mUnk_01, 1);
                cursor += 1;
                n += 1;
                p = 2;
                break;
            case 2:
                MI_CpuCopy8(cursor, &s->mUnk_08, 2);
                cursor += 2;
                n += 2;
                w = s->mUnk_08;
                if (WBT_GetOwnAid() == -1) {
                    t = 0;
                } else if (w & (1 << WBT_GetOwnAid())) {
                    t = 1;
                } else {
                    t = 0;
                }
                if (t == 0) {
                    return n;
                }
                p = 3;
                break;
            case 3:
                MI_CpuCopy8(cursor, &s->mUnk_02, 1);
                cursor += 1;
                n += 1;
                i = s->mUnk_01;
                switch (i) {
                    case 1:
                        return n;
                    case 2:
                        p = 5;
                        break;
                    case 3:
                        p = 4;
                        break;
                    case 11:
                        if (transfer->mUnk_00.mUnk_00 == 10) {
                            WBTi_NotifyCompletionCallback(transfer, i, entryIndex);
                        }
                        return n;
                    case 10:
                        p = 10;
                        break;
                    default:
                        p = 7;
                        break;
                }
                break;
            case 10:
                MI_CpuCopy8(cursor, &s->mUnk_0d, 1);
                cursor += 1;
                n += 1;
                p = 9;
                break;
            case 9:
                s->mUnk_20 = cursor;
                WBTi_NotifySystemCallback(transfer, s->mUnk_01, entryIndex, 0);
                s->mUnk_00 = 2;
                return n + 9;
            case 4:
                MI_CpuCopy8(cursor, &s->mUnk_0a, 2);
                cursor += 2;
                n += 2;
                if (s->mUnk_01 == 3) {
                    p = 5;
                }
                break;
            case 5:
                MI_CpuCopy8(cursor, &s->mUnk_06, 2);
                MI_CpuCopy8(cursor + 2, &s->mUnk_04, 2);
                if (WBT_GetOwnAid() != 0) {
                    SetSendChunkSize(s->mUnk_04);
                    SetReceiveChunkSize(s->mUnk_06);
                }
                i = s->mUnk_01;
                switch (i) {
                    case 2:
                        WBTi_NotifySystemCallback(transfer, i, entryIndex, 0);
                        s->mUnk_00 = 2;
                        return n + 4;
                    case 3:
                        if (transfer->mUnk_00.mUnk_00 == 2) {
                            WBTi_NotifyCompletionCallback(transfer, i, entryIndex);
                        }
                        return n + 4;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        return n + 4;
                }
            case 7:
                MI_CpuCopy8(cursor, &s->mUnk_10, 4);
                cursor += 4;
                n += 4;
                i = s->mUnk_01;
                switch (i) {
                    case 8:
                        WBTi_NotifySystemCallback(transfer, i, entryIndex, 0);
                        s->mUnk_00 = 2;
                        return n;
                    case 9:
                        if (transfer->mUnk_00.mUnk_00 == 4) {
                            if (transfer->mUnk_00.mUnk_14.a.mUnk_14 == s->mUnk_10) {
                                WBTi_NotifyCompletionCallback(transfer, 5, entryIndex);
                            }
                        } else if (transfer->mUnk_00.mUnk_00 == 6) {
                            if (transfer->mUnk_00.mUnk_14.a.mUnk_14 == s->mUnk_10) {
                                WBTi_NotifyCompletionCallback(transfer, 7, entryIndex);
                            }
                        }
                        return n;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        p = 8;
                        break;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        break;
                }
                break;
            case 8:
                MI_CpuCopy8(cursor, &s->mUnk_14, 4);
                cursor += 4;
                n += 4;
                switch (s->mUnk_01) {
                    case 4:
                    case 6:
                        s->mUnk_00 = 2;
                        return n;
                    case 5:
                    case 7:
                        s->mUnk_20 = cursor;
                        if (transfer->mUnk_00.mUnk_00 == 4 || transfer->mUnk_00.mUnk_00 == 6) {
                            if (s->mUnk_10 == transfer->mUnk_00.mUnk_14.a.mUnk_14) {
                                if (transfer->mUnk_00.mUnk_08 & (u16) (1 << entryIndex)) {
                                    if (IsChunkReceived(q, s->mUnk_14) == 0) {
                                        if (StoreReceivedChunk(q, s->mUnk_14, s->mUnk_20) == 1) {
                                            MarkChunkReceived(q, s->mUnk_14);
                                        } else {
                                            WBTi_NotifySystemCallback(transfer, 15, entryIndex, 6);
                                        }
                                    }
                                }
                            }
                        }
                        return n;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        break;
                }
                break;
            default:
                WBTi_NotifySystemCallback(transfer, 15, entryIndex, 4);
                break;
        }
    }
    WBTi_NotifySystemCallback(transfer, 15, entryIndex, 5);
    return n;
}

s32 ReplyToBlockCountRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    u16 m;
    s32 r;
    u8 e;
    u8 f;
    r = 0;
    f = a->mUnk_1d4[b].mUnk_00;
    r = r;
    m = 1 << b;
    e = f;
    if (e == 2) {
        Unk0206dc00D *s = &a->mUnk_1d4[b];
        if (s->mUnk_01 == 2) {
            r = WriteBlockCountReplyPacket(c, m, s->mUnk_02, WBT_NumOfRegisteredBlock(), WBT_GetOwnPacketLength(),
                                           WBT_GetPeerPacketLength());
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 ReplyToNoMissingChunk(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    Unk0206dc00D *s;
    u16 m;
    s32 r;

    s = &a->mUnk_1d4[b];
    m = 1 << b;
    r = 0;
    if (s->mUnk_00 == 2) {
        if (s->mUnk_01 == 8) {
            r = WriteNoMissingChunkReplyPacket(c, m, s->mUnk_02, s->mUnk_10);
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 ReplyToBytesPacket(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    Unk0206dc00D *s;
    u16 m;
    s32 r;

    s = &a->mUnk_1d4[b];
    m = 1 << b;
    r = 0;
    if (s->mUnk_00 == 2) {
        if (s->mUnk_01 == 10) {
            r = WriteBytesReplyPacket(c, m, s->mUnk_02);
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 ReplyToBlockDataRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    s32 r;
    Unk0206dc00E *e;
    Unk0206dc00D *s;
    WBTBlockInfoList *n;
    u8 *p;
    s32 i;
    s32 m;

    e = &a->mUnk_138;
    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xfffe;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 4) {
            n = FindBlockById(s->mUnk_10);
            if (n != 0) {
                i = PickSendChunkIndex(s->mUnk_10, s->mUnk_14);
                if (i != -1) {
                    if (n->mUnk_32 == 0) {
                        p = WBTi_GetPacketBuffer(s->mUnk_10, i);
                        r = WriteBlockDataPacket(c, m, s->mUnk_02, s->mUnk_10, i, p, WBT_GetOwnPacketLength());
                    } else if (n->mUnk_32 == 1) {
                        e->mUnk_14.a.mUnk_14 = s->mUnk_10;
                        e->mUnk_14.a.mUnk_18 = i;
                        e->mUnk_14.a.mUnk_20 = WBT_GetOwnPacketLength();
                        e->mUnk_14.a.mUnk_1c = 0;
                        WBTi_NotifySystemCallback(a, 13, b, 0);
                        if (e->mUnk_14.a.mUnk_1c != 0) {
                            r = WriteBlockDataPacket(c, m, s->mUnk_02, e->mUnk_14.a.mUnk_14, e->mUnk_14.a.mUnk_18,
                                                     e->mUnk_14.a.mUnk_1c, e->mUnk_14.a.mUnk_20);
                        }
                    }
                }
            }
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 ReplyToBlockNodeRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    Unk0206dc00D *s;

    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 6) {
            p = WBTi_GetPacketBuffer(s->mUnk_10, s->mUnk_14);
            if (p != 0) {
                r = WriteBlockNodePacket(c, m, s->mUnk_02, s->mUnk_10, s->mUnk_14, p, WBT_GetOwnPacketLength());
                s->mUnk_00 = 1;
            }
        }
    }
    return r;
}

s32 ReplyToBlockNodeRequestAlways(Unk0206dc00F *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    Unk0206dc00D *s;

    s = &a->mUnk_1d4[b];
    r = 0;
    if (s->mUnk_00 == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mUnk_01 == 6) {
            p = WBTi_GetPacketBuffer(s->mUnk_10, s->mUnk_14);
            r = WriteBlockNodePacket(c, m, s->mUnk_02, s->mUnk_10, s->mUnk_14, p, WBT_GetOwnPacketLength());
            s->mUnk_00 = 1;
        }
    }
    return r;
}

s32 WBTi_CheckRequest(Unk0206dc00F *transfer, u8 *buffer, s32 bufferSize) {
    s32 i;
    Unk0206dc00C *q;
    s32 t;
    s32 r;
    u16 d;
    r = 0;
    switch (transfer->mUnk_00.mUnk_00) {
        case 2:
            return WriteBlockCountRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                                WBT_GetOwnPacketLength(), WBT_GetPeerPacketLength());

        case 4:

        case 6:
            for (i = r; i < 16; i++) {
                q = &transfer->mUnk_1d4[i].mUnk_24.mUnk_00;
                if (transfer->mUnk_00.mUnk_08 & (u16) (1 << i)) {
                    t = WBTi_FindBitmapIndex(q);
                    d = transfer->mUnk_00.mUnk_08;
                    if (t == -1) {
                        r = WriteNoMissingChunkPacket(buffer, (u16) (1 << i), transfer->mUnk_00.mUnk_0c,
                                                      transfer->mUnk_00.mUnk_14.a.mUnk_14);
                    } else {
                        d = transfer->mUnk_00.mUnk_08;
                        if (transfer->mUnk_00.mUnk_00 == 4) {
                            r = WriteBlockDataRequestPacket(buffer, d, transfer->mUnk_00.mUnk_0c,
                                                            transfer->mUnk_00.mUnk_14.a.mUnk_14, t);
                        } else {
                            r = WriteBlockNodeRequestPacket(buffer, d, transfer->mUnk_00.mUnk_0c,
                                                            transfer->mUnk_00.mUnk_14.a.mUnk_14, t);
                        }
                    }
                    if (r != 0) {
                        return r;
                    }
                }
            }

            break;

        case 10:
            return WriteBytesPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                    transfer->mUnk_00.mUnk_14.c.mUnk_14, transfer->mUnk_00.mUnk_14.c.mUnk_1d);
    }

    return r;
}

s32 WBTi_SwitchNextCommand(Unk0206dc00F *transfer, void *buffer, s32 unused) {
    s32 r;
    s32 i;
    u32 t;
    Unk0206dc00 *p;
    s32 *q;

    r = 0;
    q = &transfer->mUnk_9c.mUnk_00;
    if (transfer->mUnk_00.mUnk_00 != 0) {
        return r;
    }
    if (*q == 0) {
        return r;
    }
    AdvanceRequestId();
    t = GetRequestId();
    switch (*q) {
        case 2:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mUnk_00.mUnk_0c = t;
            r = WBT_GetOwnPacketLength();
            r = WriteBlockCountRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c, r,
                                             WBT_GetPeerPacketLength());
            break;
        case 6:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mUnk_00.mUnk_0c = t;
            for (i = 0, p = &transfer->mUnk_1d4[0].mUnk_24; i < 16; i++, p = &transfer->mUnk_1d4[i].mUnk_24) {
                if ((transfer->mUnk_00.mUnk_08 >> i & 1) != 0) {
                    WBTi_InitBitmap(&p->mUnk_00, transfer->mUnk_00.mUnk_14.a.mUnk_18, p->mUnk_1c,
                                    transfer->mUnk_00.mUnk_14.d.mUnk_1c[i]);
                }
            }
            if (*q == 4) {
                r = WriteBlockDataRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                                transfer->mUnk_00.mUnk_14.a.mUnk_14, 0);
            } else {
                r = WriteBlockNodeRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                                transfer->mUnk_00.mUnk_14.a.mUnk_14, 0);
            }
            break;
        case 4:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mUnk_00.mUnk_0c = t;
            for (i = 0, p = &transfer->mUnk_1d4[0].mUnk_24; i < 16; i++, p = &transfer->mUnk_1d4[i].mUnk_24) {
                if ((transfer->mUnk_00.mUnk_08 >> i & 1) != 0) {
                    WBTi_InitBitmap(&p->mUnk_00, transfer->mUnk_00.mUnk_14.a.mUnk_18,
                                    transfer->mUnk_00.mUnk_14.d.mUnk_5c[i], transfer->mUnk_00.mUnk_14.d.mUnk_1c[i]);
                }
            }
            if (*q == 4) {
                r = WriteBlockDataRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                                transfer->mUnk_00.mUnk_14.a.mUnk_14, 0);
            } else {
                r = WriteBlockNodeRequestPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                                transfer->mUnk_00.mUnk_14.a.mUnk_14, 0);
            }
            break;
        case 10:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mUnk_00.mUnk_0c = t;
            r = WriteBytesPacket(buffer, transfer->mUnk_00.mUnk_08, transfer->mUnk_00.mUnk_0c,
                                 transfer->mUnk_00.mUnk_14.c.mUnk_14, transfer->mUnk_00.mUnk_14.c.mUnk_1d);
            break;
    }
    *q = 0;
    return r;
}
