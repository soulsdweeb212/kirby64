#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern void *D_800DEF90[];
extern f32 D_800E4390[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);

extern s32 D_8021C594;

void func_801FA628_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    if (D_800E4390[*D_8004A7C4] != 0.0f) {
        D_800E9AA0[*D_8004A7C4] = 1;
        *(f32 *)(*(s32 *)(*(s32 *)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x10) + 0x38) = D_800E4390[*D_8004A7C4];
        D_800E4390[*D_8004A7C4] = 0;
    }
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_8021C594);
}
