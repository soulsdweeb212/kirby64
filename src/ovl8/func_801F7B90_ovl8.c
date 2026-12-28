#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_8019B2C0(s32 mode);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(void);
void func_801F7A08_ovl8(s32 arg0);

extern s32 D_8021C4DC;

void func_801F7B90_ovl8(void) {
    s32 pad;
    s32 ret;

    ret = func_801A0D74();
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        func_8019B2C0(1);
    }
    if (ret == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_8021C4DC);
        if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4]--;
            if (D_800E98E0[*D_8004A7C4] == 0) {
                D_800DDC50[*D_8004A7C4] = 3;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F7A08_ovl8);
            }
        }
    }
    func_8019BE9C(6);
    func_8019F3B0();
}
