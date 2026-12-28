#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800FB914(s32);
void func_8019F3F0(void);
s32 func_801A0D74(s32);
void func_801E34F8_ovl8(s32 arg0);

s32 func_801E4DC8_ovl8();                       /* extern */

void func_801E4CF8_ovl8(s32 arg0) {

    func_801A0D74(arg0);
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800FB914(1);
        func_800A7678(0x98);
        D_800E64D0[*D_8004A7C4] *= 0.75f;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E34F8_ovl8);
    }
    func_8019F3F0();
    func_801E4DC8_ovl8();
}
