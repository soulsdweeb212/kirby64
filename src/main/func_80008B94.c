#include "common.h"

typedef struct { u8 pad[0x38]; u64 a; } Tail;
typedef struct { u8 pad[0x8]; u8 pad2[0x1B0]; Tail *p; u32 sz; } Obj1;
typedef struct { u8 pad[0x10]; u32 prio; u8 pad14; u8 pad15; u8 pad16[2]; s32 c18; void *c1C; s32 c20; } Obj0;
extern s32 D_8003DE50;
extern char D_80040368[];
extern u32 D_8004A54C;
extern s32 D_8004A7C4;
Obj0 *func_80008068(s32);
Obj1 *func_80007F60();
s32 func_80007FE4();
void func_800080C0(void *);
void func_8002309C(void *);
void func_8002FBE0(void *, s32, s32, s32, void *, s32);

Obj0 *func_80008B94(s32 arg0, s32 arg1, u32 arg2, s32 arg3, Tail *arg4, u32 arg5) {
    Obj0 *s0;
    Obj1 *v1;
    s32 a1;
    if (arg0 == 0) arg0 = D_8004A7C4;
    s0 = func_80008068(arg0);
    if (arg2 >= 4) {
        func_8002309C(D_80040368);
        while (1) {}
    }
    s0->prio = arg2;
    s0->pad15 = 0;
    s0->c18 = arg0;
    s0->c20 = arg1;
    v1 = s0->c1C = func_80007F60();
    if (arg5 == 0) {
        s0->pad14 = 0;
        v1->p = (Tail *)(func_80007FE4() + 8);
        v1->sz = D_8004A54C;
        if (arg3 != -1) a1 = arg3; else a1 = D_8003DE50++;
        func_8002FBE0((char *)v1 + 8, a1, arg1, arg0, (char *)v1->p + ((D_8004A54C >> 3) << 3), 0x33);
        v1->p->a = 0xFEDCBA98ULL;
        if (D_8003DE50 >= 20000000) D_8003DE50 = 10000000;
    } else {
        s0->pad14 = 2;
        v1->sz = arg5;
        v1->p = arg4;
        if (arg3 != -1) a1 = arg3; else a1 = D_8003DE50++;
        func_8002FBE0((char *)v1 + 8, a1, arg1, arg0, (void *)(((arg5 >> 3) << 3) + (u32)arg4), 0x33);
        arg4->a = 0xFEDCBA98ULL;
        if (D_8003DE50 >= 20000000) D_8003DE50 = 10000000;
    }
    func_800080C0(s0);
    return s0;
}
