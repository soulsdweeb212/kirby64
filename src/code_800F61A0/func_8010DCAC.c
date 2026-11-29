#include "common.h"

/* identical to func_8000B9CC (matched), with its names changed by decompdecomp */
typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern s32 func_8010DC5C(void);
extern void func_80105180(s32);
extern void func_80009B5C(N *);
extern N *func_8000BE90(N *);
extern void func_80009658(s32, s32, s32);
extern void func_80009628(s32, s32, s32);

s32 func_8010DCAC(void) {
    s32 v = func_8010DC5C();
    func_80105180(v);
    return v;
}

void func_8000B988(N *a) {
    N *p = a->next;
    if (p != 0) {
        do {
            func_80009B5C(p);
            p = func_8000BE90(p);
        } while (p != 0);
    }
}

void func_8000B950(s32 a) {
    func_80009658(a, 3, 0);
    func_80009658(a, 6, 0);
}

void func_8000B908(s32 a) {
    func_80009628(a, 0x12, 0);
    func_80009628(a, 0x1A, 0);
    func_80009628(a, 0x20, 0);
}
