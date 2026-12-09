#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; } S80;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad2[0x3F]; S80 *unk80; } Ent;
extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern struct { u8 pad[0x10]; s32 unk10; } D_800D7098;
extern s32 D_800DDC50[], D_800DEF90[], D_800DF150[], D_800E0D50[];
extern f32 D_800E17D0[];
extern Ent *D_800E1B50[];
extern s32 D_800E25D0[];
extern f32 D_800E2790[], D_800E2950[], D_800E3050[], D_800E3210[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800E9FE0[];
extern f32 D_800EA6E0[];
extern s32 D_801EE970[], D_801EFDC0[], D_801EFDC8[], D_801EFDD0[], D_801EFDD8[];
extern f32 D_801F0108, D_801F010C;
extern void func_800B7560();
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4();
void func_801A3E80(s32);

void func_801EE558_ovl15(s32 arg0) {
    Ent *e;
    s32 *p;
    s32 idx;
    s32 pad;
    e = D_800E1B50[*D_8004A7C4];
    idx = D_800E9C60[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)D_801EE970;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    e->unk80->unk10 = 20.0f;
    func_800A9864(D_801EFDC0[idx], 0x23, 0x10);
    func_800AA154(D_801EFDC8[idx]);
    while (D_801F0108 < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] - D_801F0108;
    }
    while (D_800EA6E0[*D_8004A7C4] < D_801F010C) {
        D_800EA6E0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] + D_801F0108;
    }
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E3050[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * -4.0f;
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 4.0f;
    func_800AA154(D_801EFDD0[idx]);
    p = &D_801EFDD8[idx];
    func_800AA018(*p);
    while (D_800D7098.unk10 < 4) {
        func_8000B6BC(1);
    }
    func_800B33F4();
    if (p != D_801EFDD8) {
        D_800DDC50[*D_8004A7C4] = 2;
    } else {
        func_800A7F74(6, 2, 0x15, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A7F74(6, 2, 0x16, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        e->unk40 = 1;
        func_801A3E80(arg0);
    }
}
