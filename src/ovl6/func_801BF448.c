#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
void func_800A447C(s32, s32, void *);
void func_800B658C(s32 arg0);

extern s32 D_801CD8F0;

void func_801BF448(s32 arg0) {
    s32 temp_v1;

    D_800DEF90[*D_8004A7C4] = func_800B658C;
    temp_v1 = *D_8004A7C4;
    D_800E9AA0[temp_v1] = (s32) D_800E77A0[temp_v1];
    D_800E9E20[*D_8004A7C4] = 0x3C;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 1.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_801CD8F0);
}
