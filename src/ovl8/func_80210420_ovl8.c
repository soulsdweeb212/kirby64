#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern f32 D_800EA6E0[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B3520(void);
void func_801A3E80(s32);

void func_80210420_ovl8(s32 arg0) {
    u8 *sp1C;
    f32 temp_fv0;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    if ((D_800E7880[*D_8004A7C4] == 5) &&
        (((temp_fv0 = D_800EA6E0[*D_8004A7C4], (-0.017453292f < temp_fv0)) && (temp_fv0 < 0.017453292f)) ||
         ((3.124139309f < temp_fv0) && (temp_fv0 < 3.159046173f)))) {
        func_800AA018(0x10249);
    } else if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x10248);
    } else {
        func_800AA018(0x10247);
    }
    func_800B3520();
    func_800AF27C();
    sp1C[0x40] = 1;
    func_801A3E80(arg0);
}
