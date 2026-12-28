#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
s32 func_8019F3F0(void);
s32 func_801A0D74(s32);
void func_801F5BD0_ovl8(s32 arg0);

extern s32 D_8021C470;

void func_801F6794_ovl8(s32 arg0) {
    s32 ret;
    s32 *p;
    s32 *idx;
    s32 val;

    ret = 0;
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        ret = func_801A0D74(arg0);
    }
    if (ret == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021C470);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019F3F0();
        idx = D_8004A7C4;
        p = &D_800E98E0[*idx];
        val = *p;
        if (val > 0) {
            *p = val - 1;
        } else if (val == 0) {
            *p = -1;
            if (ret == 0) {
                D_800DDC50[*idx] = 3;
                func_800B1EC8(D_800DE510[*idx], func_801F5BD0_ovl8);
            }
        }
    }
}
