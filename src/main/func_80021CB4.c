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

s32 func_8000B688(M2C_UNK);                         /* extern */
s32 func_8000BD3C(M2C_UNK, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_8000B6B4;
extern M2C_UNK func_80021764;

s32 func_80021CB4(s32 arg0, s32 arg1, s32 arg2) {
    if (func_8000B688(-2) != 0) {
        return 0;
    }
    return func_8000BD3C(-2, &func_8000B6B4, arg0, arg1, &func_80021764, arg2, 0, 0, 0, 0, 0, 0, 0);
}
