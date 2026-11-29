#include "common.h"

extern s32 D_800D7BB4, D_800D7BB8, D_800D7BB0, D_800D7C10;
typedef struct { s32 p0, p4, f8, fC; } Cfg;
extern Cfg D_8004A408;

void func_800A82C0(void) {
    D_800D7BB0 = D_800D7BB4 = (D_8004A408.fC + 0xFF) & ~0xFF;
    D_800D7BB8 = D_8004A408.f8 - D_800D7BB0;
    D_800D7C10 = 0x80400000;
}
