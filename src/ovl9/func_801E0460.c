#include "common.h"
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AA018(s32);
s32 func_80018A44(s32);
void func_8000B6BC(s32);
void func_800AF27C(void);
f32 func_800F9828(s32, s32);
typedef struct { char p[0x8C]; s32 u8C; char q[8]; s32 u98; } EN;
extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E9C60[], D_800E9E20[], D_800EA1A0[], D_800EA520[];
extern EN *D_800E1B50[];
extern f32 D_800E2790[], D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E9020[], D_800EA6E0[], D_800EA8A0[];
extern char D_801F3AA8[], D_801F4094[];
extern f32 D_801F49F8, D_801F4338[], D_801F4364[], D_801F4390[], D_801F4D30[];
extern s32 D_801F43BC[], D_801F43D4[], D_801F4D48[];
#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))
void func_801E0460(s32 arg0) {
    f32 v, w, r, fa, fb, z;
    s32 n;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[I] = 0xC;
    D_800E1B50[I]->u8C = (s32)D_801F3AA8;
    D_800E1B50[I]->u98 = (s32)D_801F4094;
    func_800AA018(0x10307);
    func_800AA018(0x10306);
    z = 0.0f;
    D_800E3910[I] = z;
    v = D_800E3910[I];
    D_800E3750[I] = v;
    D_800E3590[I] = v;
    D_800E33D0[I] = v;
    D_800E3210[I] = v;
    D_800E3050[I] = v;
    D_800E3E50[I] = D_801F49F8;
    w = D_800E3E50[I];
    D_800E3C90[I] = w;
    D_800E3AD0[I] = w;
    D_800E64D0[I] = z;
    D_800E3210[I] = z;
    if (func_80018A44(3)) {
        if (func_80018A44(2)) {
            n = D_801F43BC[D_800E9C60[I]];
        } else {
            n = D_801F43D4[D_800E9C60[I]];
        }
    } else {
        n = func_80018A44(6);
        while (n == D_800E9C60[I]) n = func_80018A44(6);
    }
    D_800E9C60[I] = n;
    D_800EA1A0[I] = 0;
    D_800E9E20[I] = 0;
    D_800EA520[I] = 0;
    while (D_800EA520[I] < 10) {
        D_800E6850[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800E3C90[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800EA8A0[I] = 100.0f;
        D_800EA6E0[I] = D_800EA8A0[I];
        while (D_800EA520[I] < 11 && (D_801F4390[D_800EA520[I]] < D_800EA6E0[I] || D_801F4390[D_800EA520[I]] < D_800EA8A0[I])) {
            D_800EA6E0[I] = ((r = func_800F9828(I, D_801F4D48[D_800E9C60[I]])) < 0) ? -(r = func_800F9828(I, D_801F4D48[D_800E9C60[I]])) : (r = func_800F9828(I, D_801F4D48[D_800E9C60[I]]));
            if (z < r) D_800E6690[I] = -D_801F4364[D_800EA520[I]];
            else D_800E6690[I] = D_801F4364[D_800EA520[I]];
            D_800EA8A0[I] = (D_800E2790[I] < D_801F4D30[D_800E9C60[I]]) ? -(D_800E2790[I] - D_801F4D30[D_800E9C60[I]]) : (D_800E2790[I] - D_801F4D30[D_800E9C60[I]]);
            D_800E3750[I] = (D_800E2790[I] < D_801F4D30[D_800E9C60[I]]) ? -D_801F4364[D_800EA520[I]] : D_801F4364[D_800EA520[I]];
            func_8000B6BC(1);
        }
        func_800AF27C();
        D_800EA520[I]++;
    }
    D_800E9020[I] = z;
    D_800DDC50[I] = 0xB;
}
