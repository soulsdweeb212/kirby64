#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
void func_800AFA14(void);
void func_8011CF58(void);

void func_8015882C_ovl5(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x48;
    switch (D_800BE500) {                           /* irregular */
    case 1:
        D_800E9720[*D_8004A7C4] = 4;
        break;
    case 3:
    case 4:
        D_800E9720[*D_8004A7C4] = 1;
        break;
    }
    func_800AFA14();
}
