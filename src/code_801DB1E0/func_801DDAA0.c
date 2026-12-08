#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E9AA0[], D_801F42F0[];
extern u32 D_800E83E0[];
extern volatile char D_800EA520;
extern s32 func_80018A44(s32);
extern void func_800B1EC8(s32, void *);
extern void func_801A0D74(s32);
extern void func_801DD760(void);
extern void func_801E28C8(s32);
extern void func_801DBD38(void);

void func_801DDAC8(s32 a0);

void func_801DDAA0(s32 a0) {
    s32 *new_var;
    new_var = (s32 *)(&D_800EA520 + (*D_8004A7C4 * 4));
    *(new_var = (s32 *)(&D_800EA520 + (*D_8004A7C4 * 4))) = 5;
}


