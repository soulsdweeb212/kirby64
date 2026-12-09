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

extern M2C_UNK func_8012BB68;

s32 func_80101D50(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 8);
    if (!(temp_v0 & 8) && (temp_v0 & 3)) {
        if ((temp_v0 & 4) && (((u32) M2C_FIELD(&func_8012BB68, u32 *, 0x198) >> 0x1F) == 0)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
