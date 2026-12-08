#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[];
extern void func_801F1A24(s32, s32, s32);
extern void func_801F1CA0(s32, s32);
extern void func_801F2098(s32, s32);
extern void func_801F25FC(s32, s32);
extern void func_801F2770(void);
extern void func_800AFA14(void);

void func_801F28AC(s32 a0);

extern u8 D_800D6C10, D_800D6C11[];

s32 func_801F111C(void) {
    s32 i;
    if (D_800D6C10 == 0) return 0;
    for (i = 0; i < 0x50; i++) {
        if (D_800D6C11[i] == 0) return 0;
    }
    return 1;
}

extern s32 D_800BE500;
extern s32 func_800F8560(void);

