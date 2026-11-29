#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9E20[], D_800E9720[];
extern void *D_800DE510[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern u8 D_801ACF84[];
extern void func_801A0D74(void), func_801A03B4(void), func_800B1EC8(void *, void *);
void func_801EBDE8(void) {
    f32 v;
    f32 a;
    func_801A0D74();
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_801ACF84);
            return;
        }
        D_800E9720[*D_8004A7C4]--;
        v = D_800E3210[*D_8004A7C4];
        if (v < 0.0f) {
            a = -v;
        } else {
            a = v;
        }
        if (D_800E3C90[*D_8004A7C4] <= a) {
            D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
        }
    } else if (D_800E3750[*D_8004A7C4] == -0.5f && D_800E3210[*D_8004A7C4] < -4.0f) {
        D_800E9E20[*D_8004A7C4] = 1;
    }
    func_801A03B4();
}
