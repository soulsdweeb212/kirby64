#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern u32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern u32 D_800EA520[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_801C8080;

void func_8000B6BC(u32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
f32 func_8019DA50(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801DCE6C_ovl8(s32 arg0) {
    f32 temp;
    s32 sp48;
    s32 pad;

    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8080;
    func_800B33F4();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AA018(0x10049);
    D_800EB160[*D_8004A7C4] = 0.0f;
    D_800E9AA0[*D_8004A7C4] = 0;
    switch (D_800E7880[*D_8004A7C4]) {
    case 1:
        D_800EA520[*D_8004A7C4] = 0;
        D_800EB320[*D_8004A7C4] = func_8019DA50();
        while (D_800EA520[*D_8004A7C4] == 0) {
            if (D_800EB320[*D_8004A7C4] > 0.0f) {
                if (func_8019DA50() < 0.0f) {
                    D_800EA520[*D_8004A7C4] = 1;
                }
            } else if (func_8019DA50() > 0.0f) {
                D_800EA520[*D_8004A7C4] = 1;
            }
            func_8000B6BC(1);
        }
        func_8000B6BC(0xF);
        break;
    case 2:
        temp = ABSF(func_8019DA50());
        while (temp > 240.0f) {
            func_8000B6BC(1);
            temp = ABSF(func_8019DA50());
        }
        break;
    case 3:
        break;
    }
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AF27C();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800EAC20[*D_8004A7C4] = (D_800E8920[*D_8004A7C4] == 0) ? 0.0f : (temp = (D_800E8AE0[*D_8004A7C4] & 1) ? 0.5f : 1.0f, temp);
    if (func_8019A900(&sp48) != 0) {
        D_800E6A10[*D_8004A7C4] = sp48;
    } else {
        D_800E6A10[*D_8004A7C4] = func_8019B608(0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800A7678(0xA4);
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 4;
    } else {
        D_800DDC50[*D_8004A7C4] = 3;
    }
}
