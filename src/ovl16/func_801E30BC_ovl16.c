#include "common.h"

typedef struct { char p[0x8C]; s32 unk8C; } Ent;
typedef struct { u8 a, b, c, d; char pad[8]; s32 e; char pad2[0x10]; } Buf20;
extern u32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DE510[];
extern struct { s32 u0, u4, u8, uC, u10; } *D_800DFBD0[];
extern Ent *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
s32 func_801A0464(void);
void func_80111ECC(s32);
s32 func_80110B00(Buf20 *);
void func_800A8100(s32, s32, s32, s32);
void func_800A7678(s32);
void func_800B1EC8(void *, void *);
void func_801E2AF0_ovl16(void);

s32 func_801E30BC_ovl16(void) {
    s32 pad;
    Ent *ent;
    Buf20 buf;
    ent = D_800E1B50[*D_8004A7C4];
    func_80111ECC(func_801A0464());
    if (ent->unk8C == 0) {
        return 0;
    }
    if (func_80110B00(&buf) != 0) {
        D_800E83E0[*D_8004A7C4] = buf.c;
        *((u8 *)ent + 0x43) = buf.d;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        *((u8 *)ent + 0x43) = 0;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 2:
        func_800A8100(6, 3, 0, D_800DFBD0[*D_8004A7C4]->u10);
        D_800E7CE0[*D_8004A7C4] = 1;
        func_800A7678(0x1BB);
        if (buf.e != 0) {
            D_800E98E0[buf.e] = 1;
        }
        return 1;
    case 1:
        D_800E7CE0[*D_8004A7C4] = 0xF0;
        D_800E7B20[*D_8004A7C4] = 30.0f;
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2AF0_ovl16);
        func_800A7678(0x1C0);
        return 1;
    }
    return 0;
}
