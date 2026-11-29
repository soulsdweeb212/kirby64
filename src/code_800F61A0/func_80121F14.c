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

extern M2C_UNK D_8012E7C0;

void func_80121F14(void) {
    if (!(M2C_FIELD(&D_8012E7C0, u8 *, 9) & 1)) {
        M2C_FIELD(&D_8012E7C0, u8 *, 9) = (u8) (M2C_FIELD(&D_8012E7C0, u8 *, 9) | 1);
    } else {
        M2C_FIELD(&D_8012E7C0, s16 *, 0x6A) = 0x258;
    }
    M2C_FIELD(&D_8012E7C0, s32 *, 0x8C) = (s32) (M2C_FIELD(&D_8012E7C0, s32 *, 0x8C) & ~1);
}
