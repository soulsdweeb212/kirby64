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
typedef struct {
    u8 pad0[4];
    u8 b4;
    u8 pad5[0xAD];
    s16 hB2;
} G;

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E7CE0[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern s32 D_800E8760[];
extern G D_8012E7C0;
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800FD570(s32, s32, f32, f32, f32);
s32 func_80110150(R *);
s32 func_80110B00(R *);
s32 func_80110FD4(R *);
void func_8019EBCC(s32);
s32 func_801A0244(s32);
void func_801A3BA4(void);
void func_801A3E80(void);
void func_801A7000(void);

s32 func_8019FDE8(void) {
    s32 pad;
    Ent *e;
    R sp2C;

    e = D_800E1B50[*D_8004A7C4];
    if (func_80110B00(&sp2C) != 0) {
        D_800E83E0[*D_8004A7C4] = sp2C.u2;
        e->b43 = sp2C.u3;
        e->b3E = sp2C.u0;
        e->b3F = sp2C.u1;
        e->b3A = sp2C.fC;
    } else if (func_80110FD4(&sp2C) != 0) {
        D_800E83E0[*D_8004A7C4] = sp2C.u2;
        e->b43 = sp2C.u3;
        e->b3E = sp2C.u0;
        e->b3F = sp2C.u1;
        e->b3A = sp2C.fC;
    } else if (func_80110150(&sp2C) != 0) {
        D_800E83E0[*D_8004A7C4] = sp2C.u2;
        e->b43 = sp2C.u3;
        e->b3E = sp2C.u0;
        e->b3F = sp2C.u1;
        e->b3A = sp2C.fC;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        e->b43 = 0;
        e->b3A = -1;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 1:
        if (func_801A0244(sp2C.fC) != -1) {
            D_800E83E0[*D_8004A7C4] = 0x12;
            func_800A7678(0xF4);
            e->f94 = 0;
            e->b40 = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
            return 1;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        return 1;
    case 2:
        func_8019EBCC(D_800DE350[*D_8004A7C4]);
        func_801A3BA4();
        return 1;
    case 3:
        D_800E8220[*D_8004A7C4] = 0;
        if (sp2C.fC != -1) {
            D_800E0D50[*D_8004A7C4] = sp2C.fC;
        }
        D_8012E7C0.hB2++;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
        return 1;
    case 4:
        if (D_8012E7C0.b4 == 0) {
            D_800E8220[*D_8004A7C4] = 1;
            D_8012E7C0.b4 = 2;
            if (sp2C.fC != -1) {
                D_800E0D50[*D_8004A7C4] = sp2C.fC;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
            return 1;
        }
        return 0;
    case 7:
    case 8:
    case 9:
        if (D_800DE350[e->b3A] != 0) {
            D_800E7CE0[*D_8004A7C4] = 20;
            func_800FD570(0, 9,
                (D_800E25D0[e->b3A] - D_800E25D0[*D_8004A7C4]) * 0.6f,
                (D_800E2790[e->b3A] - D_800E2790[*D_8004A7C4]) * 0.6f,
                (D_800E2950[e->b3A] - D_800E2950[*D_8004A7C4]) * 0.6f);
            D_800E8760[e->b3A] = 1;
        }
        return 0;
    }
    return 0;
}
