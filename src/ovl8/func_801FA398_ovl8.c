#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801FA094_ovl8(s32 arg0);
void func_8019B164(u8 *);
extern f32 D_8021D970;
extern f32 D_8021D974;

void func_801FA398_ovl8(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_8019B164(temp_a0);
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        temp_a0[0x3C] = 3;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] = D_8021D970;
        } else {
            D_800E9020[*D_8004A7C4] = D_8021D974;
        }
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FA094_ovl8);
    }
}
