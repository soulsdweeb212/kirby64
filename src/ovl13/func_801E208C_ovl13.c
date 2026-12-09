#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { u8 pad[0x98]; void *f98; } Ent;
extern void *D_800DF150[];
extern Ent *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[], D_800EC660[];
extern f32 D_801E310C, D_801E3110, D_801E3114, D_801E311C;
extern s32 D_800E8920[], D_800EC2E0[];
extern u8 D_801E2378[], D_801CB4DC[];
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32, f32 *);
extern void func_8000B6BC(s32, f32 *);
extern void D_801ACF84(s32);

void func_801E208C_ovl13(s32 arg0) {
    Ent *e = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = D_801E2378;
    e->f98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x100A2, 0x23, 0x10);
    D_800E6A10[*D_8004A7C4] = D_800EC660[*D_8004A7C4];
    func_800AA018(0x10560, D_800E6A10);
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.25f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 7.25f;
        D_800E3210[*D_8004A7C4] = D_801E310C;
        D_800E3750[*D_8004A7C4] = D_801E3110;
        D_800E3C90[*D_8004A7C4] = 12.0f;
        break;
    case 1:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 5.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 5.0f;
        D_800E3210[*D_8004A7C4] = 12.0f;
        D_800E3750[*D_8004A7C4] = D_801E3114;
        D_800E3C90[*D_8004A7C4] = 12.0f;
        break;
    case 2:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.25f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 3.25f;
        D_800E3210[*D_8004A7C4] = 14.400001f;
        D_800E3750[*D_8004A7C4] = D_801E311C;
        D_800E3C90[*D_8004A7C4] = 14.400001f;
        break;
    }
    func_8000B6BC(0x3C, D_800E6A10);
    D_801ACF84(arg0);
}
