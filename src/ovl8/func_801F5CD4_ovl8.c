#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
extern u8 D_8021C470[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
s32 func_8019F3F0(void);
s32 func_801A0D74(void);
void func_801F5BD0_ovl8(void);

void func_801F5CD4_ovl8(void) {
    s32 r = 0;
    s32 *ip;
    s32 *p;
    s32 n;

    if (D_800EA1A0[*D_8004A7C4] != 0) {
        r = func_801A0D74();
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, D_8021C470);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019F3F0();
        ip = D_8004A7C4;
        p = &D_800E98E0[*ip];
        n = *p;
        if (n > 0) {
            *p = n - 1;
        } else if (n == 0) {
            *p = -1;
            if (r == 0) {
                D_800DDC50[*ip] = 3;
                func_800B1EC8(D_800DE510[*ip], func_801F5BD0_ovl8);
            }
        }
    }
}
