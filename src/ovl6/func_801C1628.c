#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_801C1698(s32);                         /* extern */
extern s32 func_801C1718;

void func_801C1628(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801C1718;
    func_801A0D50(func_801C1698);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801C1698(arg0);
}
