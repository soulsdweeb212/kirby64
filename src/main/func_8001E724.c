#include "common.h"

typedef struct { s32 p0; s32 p4; s32 p8; u8 pc; u8 pd; u8 pe; u8 pf; } Q;
void func_8001E6B8(s32);
void func_8001E660(Q *a, s32 d) {
    if (a->pe == 0) {
        a->pe = 1;
        a->p0 += d;
        a->p4 += d;
        a->p8 += d;
        func_8001E6B8(a->p8);
    }
}

extern s32 D_80048CF0;
extern u8 D_80095E30[];
typedef struct { s16 h; s8 b; void *ptr; s32 x; s32 y; s32 z; s32 pad; } Msg;
void func_80033B90(s32, s32);
void func_800338C0(s32, Msg *, s32);
void func_8002D500(void *, s32, s32);
void func_8001E724(s32 arg0, s32 arg1, s32 arg2) {
    Msg m;
    func_80033B90(arg1, arg2);
    m.b = 0;
    m.ptr = D_80095E30;
    m.x = arg1;
    m.y = arg0;
    m.z = arg2;
    func_800338C0(D_80048CF0, &m, 0);
    func_8002D500(D_80095E30, 0, 1);
}
