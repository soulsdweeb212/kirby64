#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);

extern s32 D_8021C598;

void func_801FA704_ovl8(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021C598);
}
