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

s32 func_80121194();                                /* extern */
extern u16 D_800D6FE8;
extern M2C_UNK D_8012E7C0;

s32 func_80121C90(void) {
    if (!(M2C_FIELD(&D_8012E7C0, s32 *, 0x34) & 1)) {
        if (func_80121194() != 0) {
            M2C_FIELD(&D_8012E7C0, s32 *, 0x2C) = 0xE;
            M2C_FIELD(&D_8012E7C0, s32 *, 0x34) = (s32) (M2C_FIELD(&D_8012E7C0, s32 *, 0x34) | 1);
            goto block_9;
        }
        if (D_800D6FE8 & 0x300) {
            return 1;
        }
        goto block_9;
    }
    if (M2C_FIELD(&D_8012E7C0, s32 *, 0x2C) != 0) {
        M2C_FIELD(&D_8012E7C0, s32 *, 0x2C) = (s32) (M2C_FIELD(&D_8012E7C0, s32 *, 0x2C) - 1);
        goto block_9;
    }
    if (D_800D6FE8 & 0x300) {
        return 1;
    }
block_9:
    return 0;
}
