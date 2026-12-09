#include "common.h"

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} S_80;

typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[0x80 - 0x41];
    S_80 *unk80;
} S_E1B50;

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern S_E1B50 *D_800E1B50[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern f32 D_800EA8A0[];
extern u8 func_801ECF48[];
extern void func_800B7790(void);
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);
extern void func_800B33F4(void);
extern void func_8019BB58(void);
extern void func_801A3E80(s32);

void func_801ECE64_ovl15(s32 arg0) {
    S_E1B50 *obj = D_800E1B50[*D_8004A7C4];
    s32 parent = D_800E0D50[*D_8004A7C4];

    obj->unk80->unk10 = 10.0f;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[parent];
    D_800E9020[*D_8004A7C4] = D_800E9020[parent];
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    if (D_800EA8A0[parent] > 0.0f) {
        D_800E9C60[*D_8004A7C4] = 1;
    } else {
        D_800E9C60[*D_8004A7C4] = 0;
    }
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800DF150[*D_8004A7C4] = &func_801ECF48[0x134];
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AA154(0x105A4);
    D_800E98E0[*D_8004A7C4] = 1;
    func_800AA018(0x105A6);
    while (D_800D7098[4] != 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AA154(0x105A5);
    func_8019BB58();
    obj->unk40 = 1;
    func_801A3E80(arg0);
}
