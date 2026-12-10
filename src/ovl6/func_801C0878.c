#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_801C08E8(s32);                         /* extern */
extern s32 func_801C0958;

void func_801C0878(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801C0958;
    func_801A0D50(func_801C08E8);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801C08E8(arg0);
}
