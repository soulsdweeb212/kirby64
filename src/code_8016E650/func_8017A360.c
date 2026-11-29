#include "common.h"

extern u8 D_8018ED38[4];

void func_8017A360(s32 a) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (a != 0) {
            a--;
            D_8018ED38[i] = 0;
        } else {
            D_8018ED38[i] = 1;
        }
    }
}
