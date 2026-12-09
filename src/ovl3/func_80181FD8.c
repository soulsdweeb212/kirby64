#include "common.h"

extern s32 D_800D6B50;
extern u8 D_8018EDE0;
extern u8 D_8018EDE1;
extern s32 D_8018EDE4;
extern s32 D_8018EDE8;
extern s32 D_8018EDF4;
extern s32 D_8018EDF8;
extern s32 D_8018EDFC;
void func_80181FD8(void) {
    D_8018EDE0 = 0;
    D_8018EDE4 = 0;
    D_8018EDE8 = 0;
    D_8018EDE1 = 0;
    D_8018EDF4 = 99999;
    D_8018EDF8 = 99999;
    D_8018EDFC = D_800D6B50;
}
