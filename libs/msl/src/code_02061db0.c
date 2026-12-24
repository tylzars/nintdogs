#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

void (*data_0214df94[7])(s32);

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

s32 func_02061f3c(s32 a0, s32 a1) {
    const u8 *p = (const u8 *) a0;
    const u8 *q = (const u8 *) a1;
    u32 l;
    u32 r;
    u32 a;

    l = *p;
    r = *q;
    if (l - r) {
        return l - r;
    }
    a = (u32) p & 3;
    if (((u32) q & 3) == a) {
        if (a != 0) {
            if (l == 0) {
                return 0;
            }
            for (a = 3 - a; a != 0; a--) {
                l = *++p;
                r = *++q;
                if (l - r) {
                    return l - r;
                }
                if (l == 0) {
                    return 0;
                }
            }
            p++;
            q++;
        }
        l = *(u32 *) p;
        r = *(u32 *) q;
        if (!((l + 0xfefefeff) & 0x80808080)) {
            while (l == r) {
                l = *(u32 *) (p += 4);
                r = *(u32 *) (q += 4);
                if ((l + 0xfefefeff) & 0x80808080) {
                    goto l1;
                }
            }
            p--;
            q--;
            goto l2;
        }
    l1:
        l = *p;
        r = *q;
        if (l - r) {
            return l - r;
        }
    }
l2:
    if (l == 0) {
        return 0;
    }
    do {
        l = *++p;
        r = *++q;
        if (l - r) {
            return l - r;
        }
    } while (l != 0);
    return 0;
}

char *func_02061f00(const char *a0, s32 a1) {
    const u8 *p = (const u8 *) a0;
    u32 c = (u8) a1;
    u32 v1;

    for (v1 = *p++; v1 != 0; v1 = *p++) {
        if (v1 == c) {
            return (char *) (p - 1);
        }
    }
    return (char *) (c != 0 ? 0 : p - 1);
}

static inline u32 func_02061db0_inline(void) {
    return gThreadSystem.mUnk_08->mId;
}

static inline void func_02061db0_inline2(s32 a0) {
    if (func_0207ffb4((struct Unk0207ffb4Z *) &data_0214dbe0[a0]) == 0) {
        data_0214db98[a0] = gThreadSystem.mUnk_08->mId;
        data_0214dbbc[a0] = 1;
    } else if (data_0214db98[a0] == func_02061db0_inline()) {
        data_0214dbbc[a0]++;
    } else {
        LockMutex(&data_0214dbe0[a0]);
        data_0214db98[a0] = gThreadSystem.mUnk_08->mId;
        data_0214dbbc[a0] = 1;
    }
}

static inline void func_02061db0_inline3(s32 a0) {
    if (--data_0214dbbc[a0] == 0) {
        UnlockMutex(&data_0214dbe0[a0]);
    }
}

s32 func_02061db0(s32 a0) {
    void (*f)(s32);

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    func_02061db0_inline2(7);
    f = data_0214df94[a0 - 1];
    if (f != (void (*)(s32)) 1) {
        data_0214df94[a0 - 1] = 0;
    }
    func_02061db0_inline3(7);
    if (f == (void (*)(s32)) 1 || (f == 0 && a0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0205e51c(0);
    }
    f(a0);
    return 0;
}
