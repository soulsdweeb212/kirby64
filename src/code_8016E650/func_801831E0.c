#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018EDC4[];
extern u8 func_8018EE40[];
extern void func_8000B6BC(s32);
extern void func_80180510(void);
extern void func_801824B0(void);
extern void func_80183270(void);
extern void func_800AFA14(void);
extern s32 func_800A9AA8(s32, s32);
extern void func_800BA284(s32);
extern s32 D_800D6B88, D_8018A714, D_8018A718, D_8018A98C;

void func_80185C10(void);

void func_801831E0(s32 a0) {
    *(s32 *)&func_8018EDC4[0x50] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_80183270;
    func_800AFA14();
}


