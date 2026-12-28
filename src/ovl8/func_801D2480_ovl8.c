#include "common.h"

typedef struct UnkSub { u8 pad[0x30]; f32 f30; f32 f34; f32 f38; } UnkSub;
typedef struct UnkObj3C { u8 pad[0x10]; UnkSub *f10; } UnkObj3C;
typedef struct UnkArg { u8 pad[0x3C]; UnkObj3C *f3C; } UnkArg;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B3520(void);
void func_800B6A2C(s32 arg0);
extern s32 D_801C7FCC;
extern s32 D_801CB5FC;

void func_801D2480_ovl8(UnkArg *arg0) {
    s32 var_a0;

    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C7FCC;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB5FC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B3520();
    D_800E9020[*D_8004A7C4] = 0.0f;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    arg0->f3C->f10->f38 = 0.0f;
    arg0->f3C->f10->f30 = arg0->f3C->f10->f34 = arg0->f3C->f10->f38;
    D_800E9AA0[*D_8004A7C4] = 0;
    if (1.0f == D_800E6A10[*D_8004A7C4]) {
        var_a0 = 0x10009;
    } else {
        var_a0 = 0x10008;
    }
    func_800AA018(var_a0);
    D_800E3210[*D_8004A7C4] = -16.0f;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    func_800AFA14();
}
