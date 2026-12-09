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

s32 func_801215DC(void) {
    s32 var_v0;

    if (M2C_FIELD(&D_8012E7C0, s32 *, 0x34) & 1) {
        return 1;
    }
    var_v0 = 0;
    if ((M2C_FIELD(&D_8012E7C0, u8 *, 0x17) == 0) && (D_800D6FE8 & 0x300)) {
        if (func_80121194() != 0) {
            return 2;
        }
        var_v0 = 1;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
