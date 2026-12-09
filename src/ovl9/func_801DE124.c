#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern s32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA360[];
extern s32 D_800EC120[];
extern u8 D_801F39F4[];
extern u8 D_801F4094[];
extern f32 D_801F49C8;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800AA018(s32);
void func_800AA154(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF27C(void);
void func_800A1F30(void *);
f32 func_800F9828(void *, s32);
f32 func_8019B608(s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);

void func_801DE124(s32 arg0) {
    f32 f;
    f32 dir;
    s32 i;

    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 6;
    *((u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C)) = D_801F39F4;
    *((u8 **)(D_800E1B50[*D_8004A7C4] + 0x98)) = D_801F4094;
    func_800B33F4();
    if (D_800EA360[*D_8004A7C4] != 0) {
        func_800A1F30((void *)D_800EA360[*D_8004A7C4]);
        D_800EA360[*D_8004A7C4] = 0;
    }
    func_8000B6BC(10);
    while (D_800E98E0[D_800EC120[*D_8004A7C4]] == 0) {
        func_8000B6BC(1);
    }
    func_800A7678(0x1DA);
    func_800AA018(0x102C3);
    func_800AA154(0x102C2);
    f = func_800F9828((void *)*D_8004A7C4, D_800E0D50[*D_8004A7C4]);
    if (f == D_801F49C8) {
        dir = func_8019B608(D_800E0D50[*D_8004A7C4]);
    } else if (f > 0) {
        dir = 1.0f;
    } else {
        dir = -1.0f;
    }
    if (dir != D_800E6A10[*D_8004A7C4]) {
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_800E9020[*D_8004A7C4] = 0.0f;
        for (i = 0; i != 5; i++) {
            D_800E9020[*D_8004A7C4] += (1.0f == D_800E6A10[*D_8004A7C4]) ? -0.31415927f : 0.31415927f;
            func_8000B6BC(1);
        }
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
        do {
            D_800E9020[*D_8004A7C4] += (1.0f == D_800E6A10[*D_8004A7C4]) ? 0.31415927f : -0.31415927f;
            func_8000B6BC(1);
            i--;
        } while (i != 0);
        D_800E9020[*D_8004A7C4] = 0.0f;
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
    }
    func_800AA018(0x102C5);
    func_800AA018(0x102C4);
    func_8000B6BC(5);
    func_800A7F74(6, 2, (1.0f == D_800E6A10[*D_8004A7C4]) ? 12 : 14, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800A7678(0x1D8);
    D_800E9FE0[*D_8004A7C4] = 1;
    func_800AF27C();
    func_800AA018(0x102C7);
    func_800AA154(0x102C6);
    D_800DDC50[*D_8004A7C4] = 2;
}
