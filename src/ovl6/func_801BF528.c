#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_801BF598(s32);                         /* extern */
extern s32 func_801BF618;

void func_801BF528(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801BF618;
    func_801A0D50(func_801BF598);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801BF598(arg0);
}
