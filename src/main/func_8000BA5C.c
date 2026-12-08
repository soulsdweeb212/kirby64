#include "common.h"

/* identical to func_8000B9CC (matched), with its names changed by decompdecomp */
typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern s32 func_80009C38(void);
extern void func_8000B908(s32);
extern void func_80009B5C(N *);
extern N *func_8000BE90(N *);
extern void func_80009658(s32, s32, s32);
extern void func_80009628(s32, s32, s32);

s32 func_8000BA5C(void) {
    s32 v = func_80009C38();
    func_8000B908(v);
    return v;
}



