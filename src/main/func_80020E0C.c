#include "common.h"

extern s32 *D_8009646C;
void func_80023A28(s32);

void func_80020E0C(s32 a) {
    if (D_8009646C[a] != 0) {
        func_80023A28(D_8009646C[a]);
        D_8009646C[a] = 0;
    }
}
