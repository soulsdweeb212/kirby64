#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018ED50[];
void func_8000B6BC(s32);
void func_8017E350(void);
void func_8017E2A0(a0) s32 a0; {
    *(s32 *)&func_8018ED50[0x64] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8017E350;
loop:
    func_8000B6BC(1);
    goto loop;
}
