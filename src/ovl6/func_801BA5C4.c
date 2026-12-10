#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_800AFBB4(s32, s32 *);
void func_801A0D50(void *);

s32 func_801BA648(s32);                         /* extern */
extern s32 func_801BA6B8;

void func_801BA5C4(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801BA6B8;
    func_801A0D50(func_801BA648);
    func_800AFBB4(1, D_8004A7C4);
    D_800DDC50[*D_8004A7C4] = 2;
    func_801BA648(arg0);
}
