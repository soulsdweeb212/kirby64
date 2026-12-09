#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10, D_801E6838;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E5F90[], D_800E8E60[], D_800E9E20[], D_800E9FE0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E6BD0[], D_800EAC20[];
void func_8019E0A4(s32, s32);
void func_800AECC0(f32);
void func_800AA018(s32);
void func_800A7678(s32);
void func_8000B6BC(s32);
void func_800BB468(s32, s32);
void func_800FB914(s32);
void func_800AF27C(void);
s32 D_801ACCA0(s32, s32, f32, f32);
void func_801DDE90_ovl14(s32 arg0) {
    s32 i;
    s32 v;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DDC50[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = -1;
    D_800EAC20[*D_8004A7C4] = 0.0f;
    D_800E9E20[*D_8004A7C4] = 0;
    func_8019E0A4(4, 7);
    func_8019E0A4(4, 8);
    func_800AECC0(D_800D6B10 * D_801E6838);
    func_800AA018(0x103C1);
    if (D_800EAC20[*D_8004A7C4] <= 254.0f) {
        do {
            if (D_800E9E20[*D_8004A7C4] == 0 && D_800EAC20[*D_8004A7C4] > 70.0f) {
                func_800A7678(0x1A4);
                D_800E9E20[*D_8004A7C4] = 1;
            }
            if (D_800EAC20[*D_8004A7C4] > 124.0f) {
                func_800AECC0(D_800D6B10);
            }
            func_8000B6BC(1);
        } while (D_800EAC20[*D_8004A7C4] <= 254.0f);
    }
    D_800E9E20[*D_8004A7C4] = 2;
    func_800A7678(0x1A0);
    func_800BB468(0, 0);
    func_8019E0A4(4, 6);
    func_800FB914(2);
    func_8000B6BC(1);
    for (i = 0; i != 2; ) {
        v = D_801ACCA0(0x10, i, 0.0f, 0.0f);
        i++;
        if (v != 0) {
            D_800E8E60[v] = 1;
            D_800E5F90[v] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
            D_800E6BD0[v] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
            D_800E25D0[v] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
            D_800E2790[v] = D_800E2790[D_800E0D50[*D_8004A7C4]] + 20.0f;
            D_800E2950[v] = D_800E2950[D_800E0D50[*D_8004A7C4]];
        }
    }
    func_800AF27C();
    func_800AECC0(D_800D6B10);
}
