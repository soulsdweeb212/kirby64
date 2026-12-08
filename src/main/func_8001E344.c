#include "common.h"

/* identical to func_8001E300 (matched), with its names changed by decompdecomp */
typedef struct { s32 p0; s32 p4; s32 p8; u8 pc; u8 pd; u8 pe; u8 pf; } Q;
void func_8001E6B8(s32);
void func_8001E660(Q *a, s32 d, s32 e);

typedef struct { u8 p0; u8 p1; u8 p2; u8 p3; u8 p4[10]; s16 pE; s32 f10[4]; } R;
void func_8001E5C8(R *a, s32 d, s32 e);

extern s32 D_80048CF0;
extern u8 D_80095E30[];
typedef struct { s16 h; s8 b; void *ptr; s32 x; s32 y; s32 z; } Msg;
void func_80033B90(s32, s32);
void func_800338C0(s32, Msg *, s32);
void func_8002D500(void *, s32, s32);
void func_8001E724(s32 arg0, s32 arg1, s32 arg2);

f32 func_8001E104(s32, f32);
void func_8001DDE0(s32, s32, f32);
void func_8001E344(s32 a, s32 b, f32 c) {
    func_8001DDE0(a, b, func_8001E104(b, c));
}
