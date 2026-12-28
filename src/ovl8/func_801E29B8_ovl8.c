#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_801CBA34;
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
s32 func_8019B738(f32 arg0);

void func_801E29B8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBA34;
    func_800B33F4();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800A9EA4(0x101B7);
    func_8000B6BC(0x1E);
    while (1) {
        if (func_8019B738(25600.0f) != 0) {
            if ((D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4] > -10.0f && (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4] < 120.0f) {
                break;
            }
        }
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
