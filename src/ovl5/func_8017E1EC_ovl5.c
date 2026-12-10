#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_8012E7C0[];
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011DC5C(void);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(s32 arg0, s32 arg1);

extern s32 D_8019154C;
extern s32 D_8019338C;

void func_8017E1EC_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) {
        func_8011DC5C();
        func_8011D67C();
        return;
    }
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) != 0) {
        func_8015449C_ovl5((s32) &D_8019338C, 0);
        func_80111C4C(func_80111A04((s32) &D_8019154C, *D_8004A7C4));
    }
}
