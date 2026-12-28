#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DE510[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800B1EC8(void *, void *);
void func_801DFFA8_ovl11(void);
void func_801DED9C_ovl11(s32);
void func_801DEF88_ovl11(void);
void func_801DF18C_ovl11(void);

void func_801E0FC8_ovl11(s32 arg0) {
    s32 sp1C;
    u8 sp1B;

    sp1B = 1 << (D_800EA360[*D_8004A7C4] + 0x1F);
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9560[*D_8004A7C4] >= 6) {
            func_801DEF88_ovl11();
            if (D_800E9AA0[*D_8004A7C4] == 0) {
                D_800DDC50[*D_8004A7C4] = 8;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
            }
        } else {
            func_801DF18C_ovl11();
        }
        func_801DED9C_ovl11(sp1B);
    } else {
        func_801DED9C_ovl11(2);
        func_801DEF88_ovl11();
    }
}
