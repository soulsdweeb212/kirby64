#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
void func_800AFA14(void);

s32 func_801DC930_ovl11();                      /* extern */

void func_801DDA78_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9560[*D_8004A7C4] = 2;
    func_801DC930_ovl11();
    func_800AFA14();
}
