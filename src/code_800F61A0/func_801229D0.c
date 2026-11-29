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

extern s16 D_8012E922;
extern M2C_UNK D_8012E968;

void func_801229D0(void) {
    if (M2C_FIELD(&D_8012E968, u8 *, 0x52) != 0x14) {
        D_8012E922 = (s16) M2C_FIELD(&D_8012E968, u8 *, 0x52);
        return;
    }
    if (M2C_FIELD(&D_8012E968, u8 *, 0x53) != 0x14) {
        D_8012E922 = (s16) M2C_FIELD(&D_8012E968, u8 *, 0x53);
    }
}
