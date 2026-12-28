#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_80199F1C(s32);

void func_801FCB20_ovl8(s32 arg0) {
    s32 *idx = D_8004A7C4;
    s32 *temp_v1;

    temp_v1 = &D_800E9FE0[*idx];
    if (*temp_v1 == 0) {
        *temp_v1 = 1;
        D_800EA1A0[*idx] = -1;
    }
    func_80199F1C(arg0);
}
