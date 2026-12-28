#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_800AFBB4(s32, s32 *);
void func_800B67A8(s32 arg0);
void func_8019BB58(void);

extern s32 D_8021CAA0;

void func_8020DF94_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    func_800AFBB4(1, D_8004A7C4);
    func_8019BB58();
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E2790[*D_8004A7C4] -= 60.0f;
    *(f32 *)(sp1C + 4) = D_800E2790[*D_8004A7C4];
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_8021CAA0);
}
