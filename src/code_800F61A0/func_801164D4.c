#include "common.h"

void func_801154F0(void *);
void func_80116508(void *);
extern s32 D_800D709C;
extern s32 D_800D70A0;
extern s32 D_800D70A4;
void func_8011646C(s32 *arg0) {
    D_800D709C = *arg0;
    func_801154F0(arg0);
    func_80116508(arg0);
}
void func_801164A0(s32 *arg0) {
    D_800D70A0 = *arg0;
    func_801154F0(arg0);
    func_80116508(arg0);
}
void func_801164D4(s32 *arg0) {
    D_800D70A4 = *arg0;
    func_801154F0(arg0);
    func_80116508(arg0);
}

extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern s32 func_8011E244(void);
extern void func_8011E4E4(s32);
extern void func_80112B4C(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
typedef struct { u8 pad[0x4C]; u8 *p; } A4C_F80;

void func_80116F80(A4C_F80 *a) {
    u8 *p = a->p;
    if (func_8011E244() == *p) {
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800DEF90[*D_8004A7C4] = func_80112B4C;
        func_8011E4E4(0x49);
    }
}
