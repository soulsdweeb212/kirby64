#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern G *D_8004A3D0;

typedef struct { u8 p0[2]; s16 f2; u8 p1[0xE]; s16 f12; u8 p2[0xE]; s16 f22; u8 p3[0xE]; s16 f32; } V;
void func_800FDA40(V *arg0, f32 arg1, f32 arg2);

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 func_800FD9D4();
s32 func_800FD968(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 r = func_800FD9D4(arg0);
    if (r != -1) {
        D_800E25D0[r] = arg1;
        D_800E2790[r] = arg2;
        D_800E2950[r] = arg3;
    }
    return r;
}

typedef struct { u8 p[0x1C]; f32 f1C; u8 q[4]; f32 f24; u8 r[0xC]; f32 f34; u8 s[8]; f32 f40; u8 t[4]; f32 f48; } O;
typedef struct { u8 p[4]; f32 f4; u8 q[4]; f32 fC; f32 f10; u8 r[8]; f32 f1C; } S;
extern s32 func_80011180(G **, void *, s32 *, void *);

typedef struct { u8 p[0x30]; s32 f30; } X;
typedef struct { u8 p[0x58]; X *x; } Y;
extern Y func_8012B954;
