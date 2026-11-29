#include "common.h"

typedef struct { u8 a; u8 b; } Pair_80168E34;
typedef struct { u16 button; u8 pad[8]; } Cont_80048F20;
typedef struct { u8 unk0; u8 pad[0x13]; } S_8018E3D8;
extern u8 D_8018E3C0[];
extern u8 D_8018E3C8[];
extern S_8018E3D8 D_8018E3D8[];
extern Cont_80048F20 D_80048F20[];

s32 func_80168A04(s32 arg0, s32 arg1) {
    s32 d = arg0 - arg1;
    s32 v = (d < 0) ? -d : d;
    if (v % 8 == 0) {
        return 1;
    }
    return 0;
}

Pair_80168E34 func_80168E34(s32 arg1) {
    Pair_80168E34 p;
    p.a = arg1 % 8;
    p.b = arg1 / 8;
    return p;
}

s32 func_801695C8(void) {
    s32 n = 0;
    if (D_8018E3C0[0] != 0 && D_8018E3C8[0] == 0) {
        n = 1;
    }
    if (D_8018E3C0[1] != 0 && D_8018E3C8[1] == 0) {
        n++;
    }
    if (D_8018E3C0[2] != 0 && D_8018E3C8[2] == 0) {
        n++;
    }
    if (D_8018E3C0[3] != 0 && D_8018E3C8[3] == 0) {
        n++;
    }
    return n;
}

s32 func_80167898(s32 arg0) {
    if (D_8018E3C8[arg0] == 0) {
        if (D_80048F20[arg0].button & 0xF00) {
            return 1;
        }
        return 0;
    }
    switch (D_8018E3D8[arg0].unk0) {
    case 0:
    case 1:
    case 2:
    case 3:
        return 1;
    default:
        return 0;
    }
}
