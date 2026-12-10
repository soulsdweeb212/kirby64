#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800EA360[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800BB468(s32, s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019BB58(void);
void func_8019F1EC(void);
s32 func_801BC794(s32);
extern f32 D_801E2DC8;
extern f32 D_801E2DCC;

void func_801E12D0_ovl11(s32 arg0) {
    u8 *sp34;
    s32 temp_a0;
    void *var_v0_2;

    sp34 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 9;
    func_8019BB58();
    while (D_800EB320[*D_8004A7C4] != 1.0f) {
        func_8000B6BC(1);
    }
    if (D_800EA360[*D_8004A7C4] == 1) {
        func_8019F1EC();
        func_8000B6BC(0xF);
        var_v0_2 = (*(void **)((u8 *)(sp34) + 0x94));
        temp_a0 = (*(s32 *)((u8 *)(var_v0_2) + 0x1C));
        if (temp_a0 != 0x80000000) {
            func_800A7678(temp_a0);
            var_v0_2 = (*(void **)((u8 *)(sp34) + 0x94));
        }
        func_800FD570(0, (*(s32 *)((u8 *)(var_v0_2) + 0x18)), 0.0f, 0.0f, 0.0f);
        func_800BB468(3, 0);
        func_8000B6BC(7);
        func_801BC794(1);
        func_800AFBB4(0, D_8004A7C4);
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801E2DC8;
    } else {
        func_8000B6BC(0xF);
        func_8000B6BC(7);
        func_800AFBB4(0, D_8004A7C4);
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801E2DCC;
    }
    func_800AFA14();
}
