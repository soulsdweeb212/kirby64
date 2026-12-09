#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B70;
extern s32 D_800D6E40;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801F45E0[];
s32 func_800B9DF8(s32);
void func_8019BB58(void);
void func_8019D958(u16);
void func_800A447C(u8, s32, void *);

void func_801EC2A0(s32 arg0) {
    if (func_800B9DF8(2) != 0 && D_800D6B70 == 0) {
        func_8019BB58();
        D_800D6E40++;
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 1, D_801F45E0);
}
