#include "common.h"

extern s32 D_8004A368[2];
extern s32 D_8004A370[2];
extern s32 D_8004A378[2];
extern s32 D_8004A380[2];
extern s32 D_8004A388[2];
extern s32 D_8004A460;

void func_80005834(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < D_8004A460; i++) {
        D_8004A368[i] = arg0 + arg1 * 0x88U * i;
        D_8004A370[i] = arg0 + arg1 * 0x88U * i;
        D_8004A378[i] = arg0 + arg1 * 0x88U * (i + 1);
        D_8004A380[i] = arg2 + i * 0x2CU;
        D_8004A388[i] = arg3 + i * 0x38U;
    }
}
