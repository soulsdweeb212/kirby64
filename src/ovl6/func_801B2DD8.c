#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800AF230(void);
void func_800B33F4(void);

extern s32 D_801CB7D0;
extern f32 D_801CE2EC;
extern f32 D_801CE2F0;
void func_801B2DD8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB7D0;
    func_800B33F4();
    func_800AA018(0x1009B);
    D_800E3210[*D_8004A7C4] = D_801CE2EC;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_801CE2F0;
    while (func_800AF230() == 0) {
        if (D_800E2790[*D_8004A7C4] <= D_800EA6E0[*D_8004A7C4]) {
            func_800B33F4();
        }
        func_8000B6BC(1);
    }
    while (D_800EA6E0[*D_8004A7C4] < D_800E2790[*D_8004A7C4]) {
        func_8000B6BC(1);
    }
    D_800E2790[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    func_800B33F4();
    func_800AA154(0x1009C);
    D_800DDC50[*D_8004A7C4] = 1;
}
