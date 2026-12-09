#include "common.h"

typedef struct { u8 pad0[0x34]; s32 f34; u8 pad1[8]; u8 f40; u8 pad2[7]; s32 f48; u8 pad3[0x48]; struct { u8 pad[0x18]; s32 f18; s32 f1C; } *f94; void *f98; } O;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E9020[];
extern u8 D_801CB470[], func_801A6DC8[];
extern f32 D_801CE00C, D_801CE010;
extern void func_8000B6BC(s32);
extern void func_800A22D4(s32);
extern void func_800A2300(s32);
extern void func_800A7678(s32);
extern void func_800FD570(s32, s32, f32, f32, f32);
extern void func_801A3D6C(void);
extern void func_801A3E80(s32);
void func_801A6C10(s32 arg0) {
    O *o;
    u32 i = *D_8004A7C4 << 2;
    *(f32 *)((u8 *)D_800E9020 + i) = 0.0f;
    o = *(O **)((u8 *)D_800E1B50 + i);
    D_800DF150[*D_8004A7C4] = &func_801A6DC8[8];
    o->f48 = 0;
    o->f98 = D_801CB470;
    if (o->f34 != 0) func_800A22D4(o->f34);
    func_800A2300(arg0);
    o->f34 = 0;
    func_801A3D6C();
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CE00C;
    D_800E3210[*D_8004A7C4] = -3.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 3.0f;
    func_8000B6BC(3);
    D_800E3750[*D_8004A7C4] = D_801CE010;
    func_8000B6BC(0xC);
    func_800FD570(0, o->f94->f18, 0.0f, 0.0f, 0.0f);
    if (o->f94->f1C != 0x80000000) func_800A7678(o->f94->f1C);
    o->f40 = 1;
    func_801A3E80(arg0);
}
