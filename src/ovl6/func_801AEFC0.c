#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
void func_800B3520(void);

void func_801AEFC0(s32 arg0) {
    func_800B3520();
    D_800E9C60[*D_8004A7C4] = 1;
}
