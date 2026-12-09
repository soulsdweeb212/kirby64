#include "common.h"

s32 func_80030410(void);
s32 func_800314D0(s32);
s32 func_800391B0(void);
extern s32 D_80048C5C;
extern s32 D_80048C68;
extern s32 D_80048C6C;
extern s32 D_8015A678[];

s32 func_80151138_ovl4(s32 arg0) {
    s32 i;
    s32 next;

    if (D_80048C5C != 0) {
        return 1;
    } else {
        s32 a = func_80030410();
        s32 b = func_800391B0();
        if (D_80048C68 == D_8015A678[0]) {
            i = 1;
        } else if (D_80048C68 == D_8015A678[1]) {
            i = 2;
        } else if (D_80048C68 == D_8015A678[2]) {
            i = 0;
        } else {
            i = 0;
        }
        next = D_8015A678[i];
        if (b != next && a != next) {
            D_80048C5C = next;
            D_80048C6C = func_800314D0(next);
            return 1;
        }
        return 0;
    }
}
