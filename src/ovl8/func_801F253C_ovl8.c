#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
void func_800B33F4(void);

extern s32 func_801F2428_ovl8;

void func_801F253C_ovl8(s32 arg0) {
    func_800B33F4();
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801F2428_ovl8);
}
