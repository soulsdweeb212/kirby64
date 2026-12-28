#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800EA1A0[];

extern f32 D_8021DE80;
extern f32 D_8021DE84;
extern f32 D_8021DE88;
extern f32 D_8021DE8C;

void func_802187C0_ovl8(s32 arg0) {
    if (D_800EA1A0[*D_8004A7C4] < arg0 / 2) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] -= D_8021DE80 / arg0;
        } else {
            D_800E9020[*D_8004A7C4] += D_8021DE84 / arg0;
        }
    } else if (D_800EA1A0[*D_8004A7C4] < arg0) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] -= D_8021DE88 / arg0;
        } else {
            D_800E9020[*D_8004A7C4] += D_8021DE8C / arg0;
        }
    } else {
        D_800EA1A0[*D_8004A7C4] = 0;
        return;
    }
    D_800EA1A0[*D_8004A7C4]++;
}
