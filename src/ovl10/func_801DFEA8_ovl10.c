#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern f32 D_800E09D0[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[];
extern f32 D_800E3AD0[], D_800E3C90[], D_800E3E50[];
extern s32 D_800E9720[];
extern u8 D_801ACF84[];
extern f32 D_801E0C44;
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B1EC8(s32, void *);

void func_801DFEA8_ovl10(void) {
    if (D_800E09D0[*D_8004A7C4] != 0.0f) {
        if (D_800E3050[*D_8004A7C4] == 0 && D_800E33D0[*D_8004A7C4] == 0 && D_800E3210[*D_8004A7C4] == 0 &&
            D_800E3750[*D_8004A7C4] == 0 && D_800E3590[*D_8004A7C4] == 0 && D_800E3910[*D_8004A7C4] == 0) {
            D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] =
                D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = D_801E0C44;
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
            D_800E9720[*D_8004A7C4] = 30;
        }
    } else if (D_800E9720[*D_8004A7C4] == 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801ACF84);
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
}
