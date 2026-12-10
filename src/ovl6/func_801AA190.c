#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);

extern s32 func_801AB5A4;

s32 func_801AA190(void) {
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801AB5A4);
    return 1;
}
