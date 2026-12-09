#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800D70B0;
extern struct { char p[0x8C]; void *f8C; } *D_800E1B50[];
extern char D_801D99D8[], D_801D9A20[];
extern struct { s32 a, b, c, d, e, f; } D_801F0120;
extern void func_801DB400_ovl15(void);
extern void func_801DB698_ovl15(s32);
extern void func_801DC314_ovl15(s32, s32, s32);

void func_801E69A8_ovl15(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    if (D_801F0120.f <= 0) {
        D_800E1B50[*D_8004A7C4]->f8C = D_801D9A20;
    } else {
        D_800E1B50[*D_8004A7C4]->f8C = D_801D99D8;
    }
    if (D_800D70B0 != 0 || D_801F0120.f <= 0) {
        func_801DC314_ovl15(0, 0, 0);
    } else {
        func_801DB698_ovl15(0);
    }
}
