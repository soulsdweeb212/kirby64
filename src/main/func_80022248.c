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

M2C_UNK func_8000464C();                            /* extern */
M2C_UNK func_8002206C(M2C_UNK);                     /* extern */
s32 func_800391B0();                                /* extern */
extern u16 D_80048F20;

s32 func_80022248(s32 arg0, s32 arg1) {
loop_1:
    func_8002206C(0x10);
    func_8000464C();
    if ((arg1 != 0) && (func_800391B0() != arg1)) {
        return 1;
    }
    if (arg0 == D_80048F20) {
        return 0;
    }
    goto loop_1;
}
