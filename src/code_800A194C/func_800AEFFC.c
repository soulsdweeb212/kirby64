#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern f32 D_800E4010[], D_800E41D0[], D_800E4390[];
extern f32 D_800E4A90[], D_800E4C50[], D_800E4E10[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[];
void func_8000B6BC(s32);
void func_800B5E14(s32, f32 *, f32 *, f32 *);
void func_800B5C28(s32);
void func_800B5FBC(s32, f32 *, f32 *, f32 *);

void func_800AEFFC(u16 n) {
    s32 *p;
    s32 v;

    while (1) {
        p = &D_800DD8D0[*D_8004A7C4];
        v = *p;
        if (v & 0xC0000000) {
            *p = v & 0x3FFFFFFF;
            if (--n == 0) {
                break;
            }
        }
        func_8000B6BC(1);
    }
}


