#include "common.h"

typedef struct Obj4C {
    u8 pad0[0x11];
    s8 unk11;
} Obj4C;

typedef struct GObjX {
    s32 unk0;
    u8 pad4[0x28 - 4];
    s32 unk28;
    u8 pad2C[0x4C - 0x2C];
    Obj4C *unk4C;
} GObjX;

extern GObjX *D_8004A7C4;

void func_800AF96C(s32 arg0) {
    Obj4C *p = D_8004A7C4->unk4C;
    p->unk11 = arg0;
}
