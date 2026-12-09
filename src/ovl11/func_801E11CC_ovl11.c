#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801D17F4(void);

s32 func_801DFB34_ovl11();                      /* extern */

void func_801E11CC_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_801DFB34_ovl11();
    func_8000B6BC(1);
    D_800DEF90[*D_8004A7C4] = func_801D17F4;
    func_800AFA14();
}
