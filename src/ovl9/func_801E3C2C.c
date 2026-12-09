#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E93A0[], D_800E9560[], D_800E98E0[], D_800E9AA0[], D_800E9FE0[], D_800EA360[], D_800EC2E0[];
extern s32 *D_800E1B50[];
extern void *D_800DF150[];
extern f32 D_800E2790[], D_800EA6E0[];
extern s32 D_801CB494, D_801F449C, D_801F44B4, D_801F4AB0;
extern void func_801E3E04(void), func_801E3BE4(void), func_801E3A64(void);
extern s32 func_800FCE50(void);
extern void func_800A4270(s32 *);
extern void func_800A447C(s32, s32, s32 *);
extern void func_801A0D50(void (*)(void));
void func_801E3C2C(s32 arg0) {
    s32 *sp1C;
    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801E3E04;
    D_800E2790[*D_8004A7C4] += -4.0f;
    D_800E9AA0[*D_8004A7C4] = func_800FCE50();
    if (D_800E9AA0[*D_8004A7C4] == 0) {
        func_800A4270(&D_801F4AB0);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = (s32)&D_801F449C;
    D_800E93A0[*D_8004A7C4] = 5;
    D_800E9560[*D_8004A7C4] = 1;
    D_800EA360[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 5.0f;
    D_800DDC50[*D_8004A7C4] = 0;
    sp1C[0x98/4] = (s32)&D_801CB494;
    func_801A0D50(func_801E3BE4);
    D_800EC2E0[*D_8004A7C4] = 30;
    func_801E3A64();
    func_800A447C(D_800DDC50[*D_8004A7C4], 9, &D_801F44B4);
}
