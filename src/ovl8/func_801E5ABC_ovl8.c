#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern s32 D_801CBB0C;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
f32 func_8019DA50(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801E5ABC_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBB0C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    func_800AA018(0x101F7);
    for (;;) {
        if (ABSF(D_800E2790[0] + 20.0f - D_800E2790[*D_8004A7C4]) < 240.0f && ABSF(func_8019DA50()) < 320.0f) {
            break;
        }
        func_8000B6BC(1);
    }
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 3;
}
