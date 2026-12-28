#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern u8 D_8012E7C0[];
void *func_80111A04(void *, s32);
void func_80111C4C(void *);
void func_8011D67C(void);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(void *arg0, s32 arg1);

extern s32 D_80191B54;
extern s32 D_80191BBC;
extern s32 D_801953CC;
extern s32 D_801953E8;

void func_80185968_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_801217B8();
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) {
        func_8011D67C();
        return;
    }
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) != 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_8015449C_ovl5(&D_801953CC, 0);
            func_80111C4C(func_80111A04(&D_80191B54, *D_8004A7C4));
        } else {
            D_800E9720[*D_8004A7C4]--;
        }
        if (D_800E9560[*D_8004A7C4] != 0) {
            func_8015449C_ovl5(&D_801953E8, 0);
            func_80111C4C(func_80111A04(&D_80191BBC, *D_8004A7C4));
            D_800E9560[*D_8004A7C4]--;
        }
    }
}
