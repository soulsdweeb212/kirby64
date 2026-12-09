#include "common.h"

typedef struct { u8 pad0[4]; s32 unk4; u8 pad8[0x10]; s32 unk18; } State;

extern s32 *D_8004A7C4;
extern State D_800D7098;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_801EF728[];
extern s32 D_801EF730[];
extern s32 D_801EF738[];
extern s32 D_801EF740[];
extern s32 D_801EF748[];
extern s32 D_801EF750[];
extern s32 D_801EF758[];
extern f32 D_801EFE48;
void func_800B7560(void);
void func_801DDE54_ovl15(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800B33F4(void);
void func_8019BB58(void);
void func_8019D958(u16);

void func_801DDA98_ovl15(s32 arg0) {
    s32 parent = D_800E0D50[*D_8004A7C4];

    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801DDE54_ovl15;
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E17D0[*D_8004A7C4] = 0.0f;
    } else {
        D_800E17D0[*D_8004A7C4] = D_801EFE48;
    }
    D_800E9020[*D_8004A7C4] = D_800E9020[parent];
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800A9864(D_801EF728[D_800E98E0[*D_8004A7C4]], 0x23, 0x10);
    while (D_800E2790[parent] > 45.0f) {
        if (D_800D7098.unk4 != 5 || D_800D7098.unk18 != 0 || D_800DDC50[parent] == 1) {
            break;
        }
        D_800E2790[*D_8004A7C4] = -1000.0f;
        func_8000B6BC(1);
    }
    if (D_800D7098.unk4 == 5 && D_800D7098.unk18 == 0 && D_800DDC50[parent] != 1) {
        D_800E2790[*D_8004A7C4] = 0.0f;
        func_800A7678(0x1C5);
        func_800AA018(D_801EF738[D_800E98E0[*D_8004A7C4]]);
        func_800AA154(D_801EF730[D_800E98E0[*D_8004A7C4]]);
        func_800AA018(D_801EF758[D_800E98E0[*D_8004A7C4]]);
        func_800AA018(D_801EF750[D_800E98E0[*D_8004A7C4]]);
        while (D_800E2790[parent] <= 25.0f) {
            func_8000B6BC(1);
        }
        func_800AA018(D_801EF748[D_800E98E0[*D_8004A7C4]]);
        func_800AA154(D_801EF740[D_800E98E0[*D_8004A7C4]]);
    }
    func_8019D958(*D_8004A7C4);
}
