#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_8012E860;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);

void func_80167290_ovl5(s32 arg0) {
    if (D_8012E860 != 0) {
        func_800AECC0(D_800E09D0[D_800E0D50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))]]);
        func_800AED20(D_800E09D0[D_800E0D50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))]]);
        return;
    }
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
