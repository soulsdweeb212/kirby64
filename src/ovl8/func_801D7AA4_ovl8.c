#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);

f32 func_801D6C68_ovl8();                           /* extern */

void func_801D7AA4_ovl8(s32 arg0) {
    f32 temp_fv0;

    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA154(0x100FA);
    func_800AA018(0x10100);
    if (D_800DDC50[*D_8004A7C4] == 1) {
        do {
            temp_fv0 = func_801D6C68_ovl8();
            if (temp_fv0 < 160.0f) {
                D_800DDC50[*D_8004A7C4] = 2;
            } else if (temp_fv0 > 280.0f) {
                D_800DDC50[*D_8004A7C4] = 4;
            }
            func_8000B6BC(1);
        } while (D_800DDC50[*D_8004A7C4] == 1);
    }
}
