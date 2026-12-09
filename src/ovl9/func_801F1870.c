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

s32 func_801F19DC(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_800D6B98;
extern s32 D_800D6B9C;

s32 func_801F1870(void) {
    if (D_800D6B98 != 0) {
        return 4;
    }
    if (func_801F19DC(0, 2) == 2) {
        return 4;
    }
    if ((func_801F19DC(0, 1) == 2) && (D_800D6B9C >= 2)) {
        return 4;
    }
    if (func_801F19DC(0, 1) == 2) {
        return 3;
    }
    if ((func_801F19DC(0, 0) == 2) && (D_800D6B9C > 0)) {
        return 3;
    }
    return 2;
}
