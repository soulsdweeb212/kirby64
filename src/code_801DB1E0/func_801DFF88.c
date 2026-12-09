#include "common.h"

extern void func_8000B6BC(s32);
extern s32 func_80018A44(s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AF27C(void);
extern void func_800B33F4(void);
extern s32 func_8019A900(s32 *);
extern f32 func_8019B608(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern u8 D_801F3AA8[];
extern u8 D_801F4094[];
void func_801DFF88(s32 arg0)
{
    s32 i;
    f32 v;
    s32 sp74;
    s32 pad[2];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 0xB;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801F3AA8;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801F4094;
    func_800B33F4();
    func_800AA018(0x10307);
    func_800AA018(0x10306);
    D_800EA520[*D_8004A7C4] = 0;
    while (D_800EA520[*D_8004A7C4] < 2) {
            if (func_8019A900(&sp74) != 0) {
                v = sp74;
            } else {
                v = func_8019B608(0);
            }
            if (v != D_800E6A10[*D_8004A7C4]) {
                D_800E9020[*D_8004A7C4] = 0.0f;
                for (i = 0; i != 5; i++) {
                    D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? -0.31415927f : 0.31415927f;
                    func_8000B6BC(1);
                }
                D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
                D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
                do {
                    D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.31415927f : -0.31415927f;
                    func_8000B6BC(1);
                    i--;
                } while (i != 0);
                D_800E9020[*D_8004A7C4] = 0.0f;
            }
            func_8000B6BC(1);
            func_800AF27C();
            D_800EA520[*D_8004A7C4]++;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        D_800E98E0[*D_8004A7C4] = 1;
        break;
    case 1:
        if (func_80018A44(3) == 0) {
            D_800E98E0[*D_8004A7C4] = 0;
        } else {
            D_800E98E0[*D_8004A7C4] = 2;
        }
        break;
    case 2:
        if (func_80018A44(3) == 0) {
            D_800E98E0[*D_8004A7C4] = 0;
        } else {
            D_800E98E0[*D_8004A7C4] = 3;
        }
        break;
    case 3:
        D_800E98E0[*D_8004A7C4] = 0;
        break;
    }
    if (D_800E98E0[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 0xC;
    } else {
        D_800DDC50[*D_8004A7C4] = 0xD;
    }
}
