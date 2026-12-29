#include "common.h"

extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E8920[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA520[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E9020[], D_800EA6E0[], D_800EA8A0[];
extern u8 D_801F3ACC[], D_801F4094[];
extern f32 D_801F4338[], D_801F4364[], D_801F4390[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800BB468(s32, s32);
f32 func_800F9828(s32, s32);
void func_800FD570(s32, s32, f32, s32, f32);
void func_801DFCC0(void);
#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801E206C(s32 arg0) {
    u8 *obj;
    f32 z;
    f32 r;

    obj = D_800E1B50[I];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[I] = 0x10;
    *(u8 **)(D_800E1B50[I] + 0x8C) = D_801F3ACC;
    *(u8 **)(D_800E1B50[I] + 0x98) = D_801F4094;
    func_800B33F4();
    func_800A7678(0x2A);
    func_800BB468(3, 0);
    z = 0.0f;
    func_800FD570(0, 1, z, **(s32 **)(*(u8 **)(obj + 0x88) + 0x10), z);
    func_800AA018(0x10306);
    func_800AA018(0x10307);
    if (z != D_800E9020[I]) {
        func_801DFCC0();
    } else {
        func_800AF27C();
    }
    D_800E9020[I] = z;
    D_800E64D0[I] = z;
    D_800E3210[I] = z;
    D_800E9E20[I] = 0;
    D_800EA520[I] = 0;
    while (D_800EA520[I] < 10) {
        D_800E6850[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800E3C90[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800EA8A0[I] = 100.0f;
        D_800EA6E0[I] = D_800EA8A0[I];
        while (D_800EA520[I] < 11 && (D_801F4390[D_800EA520[I]] < D_800EA6E0[I] || D_801F4390[D_800EA520[I]] < D_800EA8A0[I])) {
            D_800EA6E0[I] = ((r = func_800F9828(I, D_800E0D50[I])) < 0) ? -(r = func_800F9828(I, D_800E0D50[I])) : (r = func_800F9828(I, D_800E0D50[I]));
            if (z < r) D_800E6690[I] = -D_801F4364[D_800EA520[I]];
            else D_800E6690[I] = D_801F4364[D_800EA520[I]];
            D_800EA8A0[I] = (D_800E2790[I] < D_800E2790[D_800E0D50[I]]) ? -(D_800E2790[I] - D_800E2790[D_800E0D50[I]]) : (D_800E2790[I] - D_800E2790[D_800E0D50[I]]);
            D_800E3750[I] = (D_800E2790[I] < D_800E2790[D_800E0D50[I]]) ? -D_801F4364[D_800EA520[I]] : D_801F4364[D_800EA520[I]];
            func_8000B6BC(1);
        }
        D_800EA520[I]++;
    }
    func_800AF27C();
    func_800B33F4();
    D_800E3210[I] = z;
    D_800E3750[I] = -0.5f;
    D_800E3C90[I] = 30.0f;
    while (D_800E8920[I] == 0) {
        func_8000B6BC(1);
    }
    func_800AF27C();
    D_800E98E0[I] = -1;
    D_800E9AA0[I] = -1;
    D_800E9C60[I] = 1;
    D_800DDC50[I] = 0x13;
}
