#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern u32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern void (*D_801E2C9C[])(s32);

void func_800A447C(u32, u32, void (**)(s32));
void func_800FF0C4();
void func_801DEB1C_ovl11(void);
void func_801E00D8_ovl11(void);
void func_801DFFF0_ovl11(s32 arg0) {
    u8 *p;
    s32 off;

    off = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DF150 + off) = func_801E00D8_ovl11;
    p = *(u8 **)((u8 *)D_800E1B50 + off);
    D_800DDC50[*D_8004A7C4] = 0;
    func_800FF0C4(*(void **)(p + 0x80), p);
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800D70A0 = 0;
    func_801DEB1C_ovl11();
    func_800A447C(D_800DDC50[*D_8004A7C4], 0xA, D_801E2C9C);
}
