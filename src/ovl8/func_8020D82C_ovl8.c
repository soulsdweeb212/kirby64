#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_801CB470[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
s32 func_8019A9AC(f32, f32);

void func_8020D82C_ovl8(void *arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(u8 **)(p + 0x98) = D_801CB470;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = *(f32 *)(*(u8 **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10) + 0x20);
    func_800AA018(0x10086);
    while (1) {
        func_800AECC0(8.0f);
        func_800AED20(8.0f);
        func_800AF27C();
        func_800AF27C();
        if (func_8019A9AC(-1.0f, 480.0f) != 3) {
            D_800DDC50[*D_8004A7C4] = 0;
            return;
        }
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        func_8000B6BC(0x1E);
    }
}
