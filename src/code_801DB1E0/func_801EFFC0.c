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

s32 func_801F111C(void);

extern s32 D_800BE500;
extern s32 func_800F8560(void);

s32 func_801EFFC0(void) {
    if (D_800BE500 >= 6) return 0;
    if (func_800F8560() == 3) return 1;
    return 0;
}
