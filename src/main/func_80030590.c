#include "common.h"

/* machine draft (m2c) for ido-7.1 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 func_80035360();                                /* extern */
M2C_UNK func_80035380(s32);                         /* extern */
extern M2C_UNK *D_8003FBDC;

s32 func_80030590(M2C_UNK *arg0) {
    s32 sp1C;

    sp1C = func_80035360();
    *arg0 = D_8003FBDC;
    D_8003FBDC = arg0;
    func_80035380(sp1C);
    return 0;
}
