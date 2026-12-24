#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

// non-matching: size: strb vs ldr, and, bic, orr, and, rsb, lsl, ror, str; 140 bytes smaller (0xd8 vs 0x164)
char *func_02062130(char *a0, const char *a1) {
    u8 *p;
    u8 *q;
    u32 w;
    u32 a;

    q = (u8 *) a1;
    p = (u8 *) a0;
    a = (u32) q & 3;
    if (((u32) p & 3) == a) {
        if (a != 0) {
            if ((*p = *q) == 0) {
                return a0;
            }
            for (a = 3 - a; a != 0; a--) {
                if ((*++p = *++q) == 0) {
                    return a0;
                }
            }
            p++;
            q++;
        }
        w = *(u32 *) q;
        if (!((w + 0xfefefeff) & 0x80808080)) {
            p -= 4;
            do {
                *(u32 *) (p += 4) = w;
                q += 4;
                w = *(u32 *) q;
            } while (!((w + 0xfefefeff) & 0x80808080));
            p += 4;
        }
    }
    if ((*p = *q) == 0) {
        return a0;
    }
    while ((*++p = *++q) != 0) {
    }
    return a0;
}

// non-matching: size: strb vs ldr, and, bic, orr, and, rsb, lsl, ror, str; 52 bytes smaller (0x74 vs 0xa8)
char *func_02062088(void *a0, const void *a1, u32 a2) {
    u8 *p;
    const u8 *q;

    q = (const u8 *) a1;
    p = (u8 *) a0;
    if (a2 != 0) {
        do {
            if ((*p++ = *q++) == 0) {
                while (--a2 != 0) {
                    *p++ = 0;
                }
                break;
            }
        } while (--a2 != 0);
    }
    return a0;
}

// non-matching: size: 20 bytes larger (0x160 vs 0x14c); 16 words differ (first +0x8)
s32 func_02061f3c(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = *(s32 *) ((u8 *) a0) & 0xff;
    v2 = v1 - (*(s32 *) ((u8 *) a1) & 0xff);
    if (v2 != 0) {
        return v2;
    }
    v3 = a0 & 3;
    if ((a1 & 3) == v3) {
        if (v3 != 0) {
            if (v1 == 0) {
                return 0;
            }
            for (v4 = 3 - v3; v4 != 0; v4--) {
                a0++;
                v5 = *(s32 *) ((u8 *) a0);
                a1++;
                v6 = *(s32 *) ((u8 *) a1);
                v7 = v5 & 0xff;
                v8 = v7 - (v6 & 0xff);
                if (v8 != 0) {
                    return v8;
                }
                if (v7 == 0) {
                    return 0;
                }
            }
            a0++;
            a1++;
        }
        v1 = *(s32 *) ((u8 *) a0);
        v9 = *(s32 *) ((u8 *) a1);
        if (((v1 + 0xfefefeff) & 0x80808080) == 0) {
            if (v1 == v9) {
                do {
                    a0 += 4;
                    v1 = *(s32 *) ((u8 *) a0);
                    a1 += 4;
                    v10 = *(s32 *) ((u8 *) a1);
                    if (((v1 + 0xfefefeff) & 0x80808080) != 0) {
                        v1 = *(s32 *) ((u8 *) a0) & 0xff;
                        v11 = v1 - (*(s32 *) ((u8 *) a1) & 0xff);
                        if (v11 != 0) {
                            return v11;
                        }
                    l64:;
                        if (v1 == 0) {
                            return 0;
                        }
                        do {
                            a0++;
                            v12 = *(s32 *) ((u8 *) a0);
                            a1++;
                            v13 = *(s32 *) ((u8 *) a1);
                            v14 = v12 & 0xff;
                            v15 = v14 - (v13 & 0xff);
                            if (v15 != 0) {
                                return v15;
                            }
                        } while (v14 != 0);
                        return 0;
                    }
                } while (v1 == v10);
            }
            a0--;
            a1--;
            goto l64;
        }
        v1 = *(s32 *) ((u8 *) a0) & 0xff;
        v11 = v1 - (*(s32 *) ((u8 *) a1) & 0xff);
        if (v11 != 0) {
            return v11;
        }
    }
    goto l64;
}

// non-matching: regs, sched: 9 words differ (first +0x0)
char *func_02061f00(const char *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1 & 0xff;
    v2 = (s32) a0 + 1;
    for (v3 = *(s32 *) ((u8 *) a0) & 0xff; v3 != 0; v3 = v4 & 0xff) {
        if (v3 == v1) {
            return (char *) (v2 - 1);
        }
        v4 = *(s32 *) ((u8 *) v2);
        v2++;
    }
    return (char *) (v1 != 0 ? 0 : v2 - 1);
}

// non-matching: size, frame: 12 bytes smaller (0x144 vs 0x150); 46 words differ (first +0x0)
s32 func_02061db0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    if (func_0207ffb4((struct Unk0207ffb4Z *) ((s32) data_0214dc6c)) == 0) {
        *(s32 *) ((u8 *) data_0214db98 + 0x1c) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc + 0x1c) = 1;
    } else if (*(s32 *) ((u8 *) data_0214db98 + 0x1c) ==
               *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c)) {
        (*(s32 *) ((u8 *) data_0214dbbc + 0x1c))++;
    } else {
        LockMutex((OSMutex *) ((s32) data_0214dc6c));
        *(s32 *) ((u8 *) data_0214db98 + 0x1c) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc + 0x1c) = 1;
    }
    v1 = a0 - 1;
    v2 = *(s32 *) ((u8 *) data_0214df94 + (v1 << 2));
    if (v2 != 1) {
        *(s32 *) ((u8 *) data_0214df94 + (v1 << 2)) = 0;
    }
    v3 = *(s32 *) ((u8 *) data_0214dbbc + 0x1c) - 1;
    *(s32 *) ((u8 *) data_0214dbbc + 0x1c) = v3;
    if (v3 == 0) {
        UnlockMutex((OSMutex *) ((s32) data_0214dc6c));
    }
    if (v2 == 1 || (v2 == 0 && a0 == 1)) {
        return 0;
    }
    if (v2 == 0) {
        func_0205e51c(0);
    }
    ((s32(*)()) v2)(a0);
    return 0;
}
