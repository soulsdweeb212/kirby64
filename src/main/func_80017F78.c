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

M2C_UNK func_800059F8();                            /* extern */
M2C_UNK func_80005F10();                            /* extern */
M2C_UNK func_8000630C();                            /* extern */

void func_80017F78(void *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    if (var_v0 & 4) {
        func_8000630C();
        var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    }
    if (var_v0 & 0x10) {
        func_80005F10();
        func_800059F8();
        var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    }
    if (var_v0 & 0x40) {
        func_80005F10();
    }
}
