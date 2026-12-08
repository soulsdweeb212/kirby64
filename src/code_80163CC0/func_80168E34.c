#include "common.h"

typedef struct { u8 a; u8 b; } Pair_80168E34;
typedef struct { u16 button; u8 pad[8]; } Cont_80048F20;
typedef struct { u8 unk0; u8 pad[0x13]; } S_8018E3D8;
extern u8 D_8018E3C0[];
extern u8 D_8018E3C8[];
extern S_8018E3D8 D_8018E3D8[];
extern Cont_80048F20 D_80048F20[];

s32 func_80168A04(s32 arg0, s32 arg1);

Pair_80168E34 func_80168E34(s32 arg1) {
    Pair_80168E34 p;
    p.a = arg1 % 8;
    p.b = arg1 / 8;
    return p;
}


