#include "common.h"

extern s32 **D_8009646C;
extern u8 D_800964D3;
extern s32 *func_80023CB0(u16, s32, s32, s32);

s32 func_80020BE8(s32 a) {
    s32 i;
    for (i = 0; i < D_800964D3; i++) {
        if (D_8009646C[i] == NULL) {
            D_8009646C[i] = func_80023CB0(a, i, D_800964D3, a);
            return i;
        }
    }
    return -1;
}
