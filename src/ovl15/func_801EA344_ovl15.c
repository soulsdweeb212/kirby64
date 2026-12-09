#include "common.h"

typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[0x8C - 0x41];
    void *unk8C;
} S_E1B50;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D7098[];
extern void *D_800DF150[];
extern S_E1B50 *D_800E1B50[];
extern f32 D_800E3050[], D_800E3210[];
extern s32 D_800E9AA0[], D_800E9C60[], D_800E9FE0[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern u8 D_801DA2F8[];
extern u8 func_801EA4C0[];
extern void func_8000B6BC(s32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);
extern void func_801A3E80(s32);

void func_801EA344_ovl15(s32 arg0) {
    S_E1B50 *obj = D_800E1B50[*D_8004A7C4];
    f32 t;

    D_800DF150[*D_8004A7C4] = &func_801EA4C0[0xA8];
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800EA8A0[*D_8004A7C4] = 2.0f;
    t = func_8002D6E0(D_800EA6E0[*D_8004A7C4]);
    D_800E3050[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4] * t;
    t = func_80035810(D_800EA6E0[*D_8004A7C4]);
    D_800E3210[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * t;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801DA2F8;
    func_800AA018(0x105B0);
    func_800AA154(0x105AF);
    func_800AA018(0x105B8);
    func_800AA018(0x105B7);
    while (D_800D7098[4] != 0) {
        func_8000B6BC(1);
    }
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800AA018(0x105B4);
    func_800AA154(0x105B3);
    obj->unk40 = 1;
    func_801A3E80(arg0);
}
