#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_800FA414(s32);
void func_800FBE1C(void);
void func_8011CF58(void);

s32 func_80157C5C_ovl5(s32);                    /* extern */

void func_80158C40_ovl5(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x4A;
    func_80157C5C_ovl5(arg0);
    func_800FBE1C();
    func_800FA414(3);
    func_800A7678(0x1EF);
    func_800AFA14();
}
