#include "common.h"

typedef struct { u8 u0; u8 u1; u8 u2; u8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;
typedef struct {
    u8 pad0[0x3A];
    s8 b3A;
    u8 pad3B[3];
    u8 b3E;
    u8 b3F;
    s8 b40;
    u8 pad41[2];
    u8 b43;
    u8 pad44[0x50];
    s32 f94;
} Ent;

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
s32 func_80110150(R *);
s32 func_80110B00(R *);
s32 func_80110FD4(R *);
void func_8019EBCC(s32);
s32 func_801A0244(s32);
void func_801A3E80(s32);

s32 func_8021F70C_ovl18(void) {
    s32 pad;
    Ent *e;
    R r;

    e = D_800E1B50[*D_8004A7C4];
    if (func_80110B00(&r) != 0) {
        D_800E83E0[*D_8004A7C4] = r.u2;
        e->b43 = r.u3;
        e->b3E = r.u0;
        e->b3F = r.u1;
        e->b3A = r.fC;
    } else if (func_80110FD4(&r) != 0) {
        D_800E83E0[*D_8004A7C4] = r.u2;
        e->b43 = r.u3;
        e->b3E = r.u0;
        e->b3F = r.u1;
        e->b3A = r.fC;
    } else if (func_80110150(&r) != 0) {
        D_800E83E0[*D_8004A7C4] = r.u2;
        e->b43 = r.u3;
        e->b3E = r.u0;
        e->b3F = r.u1;
        e->b3A = r.fC;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        e->b43 = 0;
        e->b3A = -1;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 1:
        if (func_801A0244(r.fC) != -1) {
            D_800E83E0[*D_8004A7C4] = 0x12;
            func_800A7678(0xF4);
            e->f94 = 0;
            e->b40 = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        } else {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        }
        return 1;
    case 2:
        func_8019EBCC(D_800DE350[*D_8004A7C4]);
        return 1;
    default:
        return 0;
    }
}
