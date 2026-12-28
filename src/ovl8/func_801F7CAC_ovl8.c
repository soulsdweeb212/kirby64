#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

s32 func_800A9EA4(s32, u8 *, s32 **);       /* extern */
s32 func_800AFA14();                            /* extern */
extern s32 D_801CBEB4;

void func_801F7CAC_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800E98E0[*D_8004A7C4] = 0x78;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(temp_a1) + 0x98)) = &D_801CBEB4;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10098, temp_a1, &D_8004A7C4);
    func_800AFA14();
}
