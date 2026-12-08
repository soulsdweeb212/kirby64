#include "common.h"

typedef struct { u32 w0, w1; } Gw;
typedef struct { u8 b0, b1, b2, b3; u16 h4, h6; s32 w8, wC; } In;
typedef struct { s32 a, b, c, d; s16 e, f, g, h; } O1;
typedef struct { s32 a, b; s16 c, d, e, f; s32 g, h; } O2;
typedef struct { s16 a, b, c, d, e, f, g, h, i, j; u8 k, l, m, n; } O3;
extern Gw *D_8004A3D0;
extern u8 D_800D4E60[];
extern void *D_8004A7C4;
extern void func_800ACB7C(s32);

s32 func_800ACE1C(u8 arg0, u32 arg1);

void func_800ACBDC(void *arg0) {
    if (arg0 == NULL) {
        arg0 = D_8004A7C4;
    }
    while (*(s32 *)((char *)arg0 + 0x4C) != 0) {
        func_800ACB7C(*(s32 *)((char *)arg0 + 0x4C));
    }
}




