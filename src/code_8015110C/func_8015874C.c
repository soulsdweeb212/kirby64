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

s32 func_800B9F50(M2C_UNK);                         /* extern */
extern s32 D_800D6B90;
extern s32 D_800D6BA8;
extern u8 D_800D6BC5;

s32 func_8015874C(void) {
    if (D_800D6B90 < 6) {
        return D_800D6B90 - 1;
    }
    if (D_800D6BC5 == 0) {
        return 5;
    }
    if (D_800D6BA8 != 0x64) {
        return 5;
    }
    if (func_800B9F50(0xD) == 0) {
        return 5;
    }
    return 6;
}
