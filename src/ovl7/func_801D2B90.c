#include "common.h"

typedef struct { u8 pad[0x34]; s32 unk34; u8 pad38[0x54]; void *unk8C; } UnkE1B50;
typedef struct { u8 pad[4]; s32 unk4; } UnkDFBD0;
void func_80020998(s32, s32);
void func_800A447C(u8, s32, void *);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800A9760(s32);
void func_801D447C(void);
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800BE500;
extern s32 D_800D6B54;
extern u8 D_800D6BC0[];
extern UnkDFBD0 *D_800DFBD0[];
extern UnkE1B50 *D_800E1B50[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800EA520[];
extern u8 D_801C9F2C[];
extern u8 D_801CA100[];
extern u8 D_801DB020[];

void func_801D2B90(void) {
    UnkE1B50 *s = D_800E1B50[*D_8004A7C4];
    s32 v = D_800DFBD0[*D_8004A7C4]->unk4;

    if (D_800BE4F0 == 0x21) {
        func_801D447C();
    }
    if (D_800E7880[*D_8004A7C4] < 6) {
        func_80020998(0, 0x7800);
        if (D_800D6B54 == 0) {
            func_800A75B0(0, 0x18);
        }
    } else {
        func_800A7678(0x226);
    }
    if (D_800D6BC0[D_800BE500] != 0) {
        if (D_800E7B20[0] == 6.0f) {
            D_800EA520[*D_8004A7C4] = 1;
        } else {
            D_800EA520[*D_8004A7C4] = 2;
        }
    } else {
        D_800EA520[*D_8004A7C4] = 0;
    }
    switch (D_800EA520[*D_8004A7C4]) {
    case 0:
        s->unk34 = func_800A8100(0, 2, 0x33, v);
        break;
    case 1:
        func_800A9760(0x100D1);
        s->unk8C = D_801C9F2C;
        break;
    case 2:
        func_800A9760(0x100C5);
        s->unk8C = D_801CA100;
        break;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 9, D_801DB020);
}
