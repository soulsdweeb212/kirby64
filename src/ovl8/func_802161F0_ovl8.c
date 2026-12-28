#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AF27C(void);
void func_800B3520(void);
s32 func_8019A9AC(f32, f32);

extern s32 D_801CCD54;

void func_802161F0_ovl8(s32 arg0) {
    u8 *obj;
    s32 ret;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CCD54;
    func_800B3520();
    func_800A9EA4(0x10045);
    func_800AF27C();
    while (1) {
        ret = func_8019A9AC(320.0f, 480.0f);
        if (*(u8 *)(obj + 0x3C) == 0 && ret == 3) {
            D_800DDC50[*D_8004A7C4] = 2;
            return;
        }
        func_8000B6BC(1);
    }
}
