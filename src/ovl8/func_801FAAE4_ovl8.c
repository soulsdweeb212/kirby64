#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9760(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

extern s32 D_801CBFF8;
extern f32 D_8021D980;

void func_801FAAE4_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(obj + 0x98) = &D_801CBFF8;
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x38)) = 0.0f;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] += D_8021D980;
    func_800A9760(0x10024);
    func_800AA864(0x100B9, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
