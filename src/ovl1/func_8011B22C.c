#include "common.h"

void func_8011E4E4(s32);
void func_800FB914(s32);
void func_800BB468(s32, s32);
void func_800A77E8(s32, s32, s32);
void func_800AA018(s32);
void func_8011B188(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E3050[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_80128D68;

void func_8011B22C(s32 *arg0) {
    s32 idx = arg0[0];

    if (D_800E25D0[idx] <= D_800E25D0[0]) {
        s32 obj = arg0[0x13];
        func_8011E4E4(0x54);
        func_800FB914(3);
        func_800BB468(0, 0);
        func_800A77E8(0x254, obj + 0x98, obj + 0x9C);
        func_800AA018(0x600D9);
        D_800DEF90[*D_8004A7C4] = func_8011B188;
        D_800E98E0[idx] = 7;
        D_800E9AA0[idx] = 0x5A;
        D_800E25D0[idx] = D_80128D68;
        D_800E3050[idx] = 3.5f;
    }
}
