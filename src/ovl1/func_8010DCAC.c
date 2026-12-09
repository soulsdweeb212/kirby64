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



