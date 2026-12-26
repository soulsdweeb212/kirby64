#include "common.h"
extern struct { s32 idx; } *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E8920[], D_800E98E0[], D_800E9AA0[], D_800EA520[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[];
extern s32 D_800E5F90[], D_800E6BD0[];
extern u8 D_801F3A18[], D_801F4094[];
extern s32 D_801F4308[], D_801F4310[], D_801F4318[], D_801F4320[];
extern f32 D_801F4328[];
extern f32 D_801F49D8, D_801F49DC, D_801F49E0, D_801F49E4;
void func_801ACCA0(s32, s32, f32, f32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
f32 func_800F951C(s32, s32, s32, s32);
void func_800FB914(s32);
s32 func_8019A900(f32 *);
f32 func_801DF234(void);
#define IDX (D_8004A7C4->idx)

void func_801DEB94(s32 arg0) {
    f32 sp88[2];
    f32 dist;
    f32 r;
    s32 *p1;
    volatile s32 dir;

    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[IDX] = 8;
    *(u8 **)(D_800E1B50[IDX] + 0x8C) = D_801F3A18;
    *(u8 **)(D_800E1B50[IDX] + 0x98) = D_801F4094;
    func_800B33F4();
    D_800E8920[IDX] = 1;
    func_800AA018(0x102D1);
    func_800AA154(0x102D0);
    D_800E3C90[IDX] = 45.0f;
    if (func_8019A900(sp88) != 0) dist = sp88[1];
    else dist = func_801DF234();
    dir = (dist < 0.0f) ? 0 : 1;
    if (dir) {
        r = func_800F951C(D_800E5F90[IDX], D_800E6BD0[IDX], D_800E5F90[D_800E9AA0[D_800E0D50[IDX]]], D_800E6BD0[D_800E9AA0[D_800E0D50[IDX]]]);
        if (r != D_801F49D8 && r < dist) dist = r;
        if (400.0f < dist) dist = 400.0f;
    } else {
        r = func_800F951C(D_800E5F90[IDX], D_800E6BD0[IDX], D_800E5F90[D_800E98E0[D_800E0D50[IDX]]], D_800E6BD0[D_800E98E0[D_800E0D50[IDX]]]);
        if (r != D_801F49DC && dist < r) dist = r;
        if (dist < -400.0f) dist = -400.0f;
    }
    arg0 = dir * 4;
    func_800AA018(*(s32 *)((u8 *)D_801F4310 + arg0));
    func_800AA018(*(s32 *)((u8 *)D_801F4308 + arg0));
    func_800A7678(0x1D7);
    D_800EA520[IDX] = 0;
    if (D_800EA520[IDX] < 3) {
        p1 = (s32 *)((u8 *)D_801F4318 + arg0);
        do {
        D_800E8920[IDX] = 0;
        if (D_800EA520[IDX] == 2) {
            D_800E64D0[IDX] = dist * D_801F49E0;
        }
        D_800E3210[IDX] = D_801F4328[D_800EA520[IDX]];
        D_800E3750[IDX] = -1.0f;
        func_800AA018(*(s32 *)((u8 *)D_801F4320 + arg0));
        func_800AA018(*p1);
        while (D_800E8920[IDX] == 0) func_8000B6BC(1);
        D_800E3210[IDX] = 0.0f;
        D_800E3750[IDX] = 0.0f;
        D_800E64D0[IDX] = D_800E6690[IDX] = 0.0f;
        D_800E6850[IDX] = D_801F49E4;
        if (D_800EA520[IDX] == 2) {
            func_800AA018(0x102D5);
            func_800AA018(0x102D4);
            func_800A7F74(6, 2, 1, *(s32 *)&D_800E25D0[IDX], D_800E2790[IDX], D_800E2950[IDX]);
            func_8000B6BC(2);
            func_801ACCA0(6, 0, D_800E6A10[IDX] * -40.0f, 15.0f);
            func_801ACCA0(6, 1, D_800E6A10[IDX] * 40.0f, 15.0f);
            func_800FB914(2);
            func_800A7678(0x1D6);
            func_8000B6BC(4);
            func_800A7F74(6, 2, 1, *(s32 *)&D_800E25D0[IDX], D_800E2790[IDX], D_800E2950[IDX]);
            func_800AF27C();
            func_800AA018(0x102D9);
            func_800AA154(0x102D8);
        }
        D_800EA520[IDX]++;
        } while (D_800EA520[IDX] < 3);
    }
    D_800DDC50[IDX] = 2;
}
