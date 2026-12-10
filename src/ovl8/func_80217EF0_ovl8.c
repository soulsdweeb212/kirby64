#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];

extern f32 D_8021DE58;
extern f32 D_8021DE5C;
extern f32 D_8021DE60;
extern f32 D_8021DE64;

s32 func_80217EF0_ovl8(void) {
    f32 temp_fv0;

    temp_fv0 = (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x38));
    if (temp_fv0 < D_8021DE58) {
        return 1;
    }
    if (temp_fv0 < D_8021DE5C) {
        return 3;
    }
    if (temp_fv0 < D_8021DE60) {
        return 2;
    }
    if (temp_fv0 < D_8021DE64) {
        return 4;
    }
    return 1;
}
