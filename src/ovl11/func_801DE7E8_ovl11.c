#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9560[];
void func_800B1EC8(s32, void *);
void func_801DE3D4_ovl11(s32 arg0);
void func_801DCDFC_ovl11(void);

void func_801DE7E8_ovl11(s32 arg0) {
    s32 *idx = D_8004A7C4;
    s32 *temp_a3;
    s32 temp_a2;
    s32 temp_t0;

    temp_a3 = &D_800E9560[*idx];
    temp_a2 = D_800DDC50[*idx] + *temp_a3;
    if (D_800D7098[2] == 1 || D_800D7098[4] == 0) {
        *temp_a3 = *temp_a3 + 1;
        temp_a2 -= 2; D_800DDC50[*idx] = temp_a2;
        func_800B1EC8(D_800DE510[*idx], func_801DE3D4_ovl11);
    } else if (D_800D7098[4] == 0) {
        func_801DCDFC_ovl11();
    }
}
