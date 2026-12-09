#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern G *D_8004A3D0;
typedef struct { u8 p[0x1C]; f32 f1C; u8 q[4]; f32 f24; u8 r[0xC]; f32 f34; u8 s[8]; f32 f40; u8 t[4]; f32 f48; } O;
typedef struct { u8 p[4]; f32 f4; u8 q[4]; f32 fC; f32 f10; u8 r[8]; f32 f1C; } S;
extern s32 func_80011180(G **, void *);
void func_800FDF88(O *arg0, S *arg1, s32 *arg2) {
    f32 t = arg1->f10 / 20.0f;
    arg0->f48 = t;
    arg0->f40 = t;
    arg0->f1C = arg1->f4;
    arg0->f24 = arg1->fC;
    arg0->f34 = arg1->f1C;
    *arg2 = func_80011180(&D_8004A3D0, arg0);
}
