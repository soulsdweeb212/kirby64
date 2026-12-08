#include "common.h"

/* identical to func_8000B988 (matched), with its names changed by decompdecomp */
typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern s32 func_80009C38(void);
extern void func_8000B8C0(s32);
extern void func_8000984C(N *);
extern N *func_8000BE90(N *);
extern void func_80009658(s32, s32, s32);
extern void func_80009628(s32, s32, s32);

s32 func_8000B9CC(void);

void func_8000C000(N *a) {
    N *p = a->next;
    if (p != 0) {
        do {
            func_8000984C(p);
            p = func_8000BE90(p);
        } while (p != 0);
    }
}


