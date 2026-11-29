#include "common.h"

void D_8021E184(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
extern s32 *D_8004A7C4;
extern s32 D_800D6F18[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
extern s32 D_8012E7C0[];
extern f32 D_8022F0B0[];
extern s32 D_8022F0BC[];

void fill_h(void) {}
s32 fill_f(s32 a, s32 b) { return a + b + 1; }

void func_80298CD4(s32 arg0) {
    D_8021E184();
    D_800E25D0[*D_8004A7C4] = D_8022F0B0[D_800EC2E0[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = 70.0f;
    D_800E2950[*D_8004A7C4] = -199.0f;
    func_800A9864(D_8022F0BC[D_800D6F18[D_800EC2E0[*D_8004A7C4]]], 0x1869F, 0x10);
loop1:
    func_800AA018(0x203E3);
loop2:
    if (D_8012E7C0[0x28] == 0x1F && D_800E98E0[0] < 3) {
        func_800AA018(0x203E2);
loop3:
        if (D_8012E7C0[0x28] != 0 && D_800E98E0[0] < 3) {
            func_8000B6BC(1);
            goto loop3;
        }
        goto loop1;
    }
    func_8000B6BC(1);
    goto loop2;
}
