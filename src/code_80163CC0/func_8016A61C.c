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

s32 func_80165B84();                                /* extern */

s32 func_8016A61C(s32 arg0, s32 arg1) {
    if (func_80165B84() != 0) {
        return 0x29A;
    }
    switch (arg1) {                                 /* irregular */
    case 0:
        return arg0 + 8;
    case 1:
        return arg0 - 8;
    case 3:
        return arg0 - 1;
    case 2:
        return arg0 + 1;
    default:
        return 0x29A;
    }
}
