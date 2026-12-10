#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E91E0[];
void func_800A447C(s32, s32, void *);
s32 func_800B9DF8(s32 a);
void func_801A3280(void);

extern s32 D_801CD8C0;

void func_801BE068(s32 arg0) {
    u8 *temp_v0;

    func_801A3280();
    D_800E8920[*D_8004A7C4] = 0;
    if (func_800B9DF8(D_800E91E0[*D_8004A7C4]) != 0) {
        temp_v0 = &D_800E7880[*D_8004A7C4];
        *temp_v0 += 3;
    }
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 7, &D_801CD8C0);
}
