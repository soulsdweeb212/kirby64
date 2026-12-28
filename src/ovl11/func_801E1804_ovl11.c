#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_801A03E4(s32 arg0);

extern s32 D_801E2CF8;

void func_801E1804_ovl11(s32 arg0) {
    s32 sp1C;

    sp1C = (*(s32 *)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10));
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_801E2CF8);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801A03E4(sp1C);
    }
}
