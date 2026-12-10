#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
void func_800A447C(s32, s32, void *);
void func_800B658C(s32 arg0);

extern s32 D_801CD930;

void func_801C07A8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B658C;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0x3C;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 1.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_801CD930);
}
