#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_8015A560;
extern M2C_UNK D_8015A7B8;

void func_80154214_ovl4(void) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(D_8015A560, s32 *, 4);
    M2C_FIELD(&D_8015A7B8, s8 *, 4) = (s8) ((u32) (temp_v0 & 0xFF000000) >> 0x18);
    M2C_FIELD(&D_8015A7B8, s8 *, 5) = (s8) ((u32) (temp_v0 & 0xFF0000) >> 0x10);
    M2C_FIELD(&D_8015A7B8, s8 *, 6) = (s8) ((u32) (temp_v0 & 0xFF00) >> 8);
}
