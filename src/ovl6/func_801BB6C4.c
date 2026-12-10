#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_801BB738(s32);                         /* extern */
extern s32 func_801BB7B8;

void func_801BB6C4(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801BB7B8;
    func_801A0D50(func_801BB738);
    D_800DDC50[*D_8004A7C4] = 6;
    func_801BB738(arg0);
}
