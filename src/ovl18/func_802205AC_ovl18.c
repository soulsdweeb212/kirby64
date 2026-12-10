#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern f32 D_800EADE0[];
extern s32 D_800EBBE0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

s32 func_801ACC34(s32, s32);                /* extern */
f32 func_801D650C_ovl8(s32);                        /* extern */

void func_802205AC_ovl18(s32 arg0) {
    f32 temp_fv0;

    D_800DDFD0[*D_8004A7C4] = 1;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    temp_fv0 = func_801D650C_ovl8(arg0);
    D_800EADE0[*D_8004A7C4] = temp_fv0;
    if (temp_fv0 > 0.0f) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    func_800AA154(0x10028);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800EBBE0[*D_8004A7C4] = func_801ACC34(0x2E, 0);
    func_800A7678(0xA6);
    func_8000B6BC(4);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA154(0x10023);
    D_800E98E0[*D_8004A7C4] = 0x1E;
    D_800DDC50[*D_8004A7C4] = 0;
}
