#include "common.h"

extern s32 *D_8004A7C4;
extern struct { u8 pad[0x10]; s32 unk10; } D_800D7098;
extern s32 D_800DEF90[], D_800DF150[], D_800E0D50[], D_800E8920[], D_800E8E60[], D_800E98E0[], D_800E9FE0[];
extern f32 D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E6A10[], D_800E9020[], D_800EA6E0[];
extern s32 D_801DE524[];
extern f32 D_801EF760[];
extern f32 D_801EF780[];
extern void func_800B7560();
s32 D_801ACC34(s32, s32);
void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFBB4(s32, s32 *);
void func_800B33F4(void);
void func_8019BB58(void);
void func_8019D958(u16);

void func_8026C090(s32 arg0) {
    s32 parent = D_800E0D50[*D_8004A7C4];
    s32 k;
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)D_801DE524;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[parent];
    D_800E9020[*D_8004A7C4] = D_800E9020[parent];
    D_800E8920[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[parent];
    func_800B33F4();
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        D_800E25D0[*D_8004A7C4] = D_801EF760[D_800E98E0[*D_8004A7C4]];
        break;
    case 1:
        D_800E25D0[*D_8004A7C4] = 280.0f - D_800E2790[parent];
        break;
    case 2:
        D_800E25D0[*D_8004A7C4] = D_800E2790[parent];
        break;
    case 3:
        D_800E25D0[*D_8004A7C4] = 0.0f - D_800E2790[parent];
        break;
    case 4:
        D_800E25D0[*D_8004A7C4] = 0.0f - (280.0f - D_800E2790[parent]);
        break;
    case 5:
    case 6:
    case 7:
        break;
    }
    D_800E2790[*D_8004A7C4] = D_801EF780[D_800E98E0[*D_8004A7C4]];
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800A9864(0x100E8, 0x23, 0x10);
    func_800AFBB4(0, D_8004A7C4);
    while (D_800D7098.unk10 != 0) {
        switch (D_800E9FE0[*D_8004A7C4]) {
        case 0:
            break;
        case 1:
            D_800EA6E0[*D_8004A7C4] = func_8001870C(D_800E25D0[*D_8004A7C4] - D_800E25D0[parent], D_800E2790[parent] - D_800E2790[*D_8004A7C4]);
            func_800AFBB4(1, D_8004A7C4);
            func_800A7678(0x1B0);
            func_800AA018(0x1066F);
            func_800AA154(0x1066E);
            func_800AFBB4(0, D_8004A7C4);
            while (D_800D7098.unk10 != 0 && D_800E9FE0[*D_8004A7C4] == 1) {
                func_8000B6BC(1);
            }
            break;
        case 2:
            k = D_801ACC34(0x33, 0);
            if (k != 0) {
                D_800E8E60[k] = 1;
                D_800E0D50[k] = *D_8004A7C4;
                D_800EA6E0[k] = D_800EA6E0[*D_8004A7C4];
            }
            while (D_800D7098.unk10 != 0 && D_800E9FE0[*D_8004A7C4] == 2) {
                func_8000B6BC(1);
            }
            break;
        }
        func_8000B6BC(1);
    }
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
