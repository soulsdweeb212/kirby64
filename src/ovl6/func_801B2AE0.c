#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_801CD600;
void func_800A447C(s32, s32, void *);
void func_800B6FD8(void);
void func_801A0D50(void *);
void func_801B2C78(s32 arg0);
void func_801B2D90(s32 arg0);

extern s32 D_801CD5F8;

void func_801B2AE0(s32 arg0) {
    s8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DF150[*D_8004A7C4] = func_801B2D90;
    func_801A0D50(func_801B2C78);
    D_800E6A10[*D_8004A7C4] = 1.0f;
    obj[0x42] = 0;
    obj[0x38] = -1;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - 20.0f;
    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] + 20.0f;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0x3C;
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_801CD5F8);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801CD600);
    }
}
