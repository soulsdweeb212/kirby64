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

s32 func_800067E0();                                /* extern */
M2C_UNK func_8000BC34();                            /* extern */
extern M2C_UNK (*D_8004A488)();

void func_80006E94(void *arg0) {
    D_8004A488();
    M2C_FIELD(arg0, M2C_UNK (**)(), 4)();
    if (func_800067E0() != 0) {
        func_8000BC34();
    }
}
