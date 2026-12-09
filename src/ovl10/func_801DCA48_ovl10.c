#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDFD0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_801DC388_ovl10(void);
void func_801DC45C_ovl10(void);
void func_801DC674_ovl10(void);
void func_801DC83C_ovl10(void);
void func_800A447C(s32, s32, void *);
void func_800BC11C(f32);
void func_801E0B70(void);
void func_801DCA48_ovl10(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 9, func_801E0B70);
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        func_801DC388_ovl10();
        func_801DC45C_ovl10();
    }
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        func_801DC674_ovl10();
    }
    func_801DC83C_ovl10();
    func_800BC11C(D_800D70D8);
}
