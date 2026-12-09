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

M2C_UNK func_8000B6BC(M2C_UNK);                     /* extern */
M2C_UNK func_80117834();                            /* extern */
M2C_UNK func_80117904(s32);                         /* extern */
M2C_UNK func_80117AB4(s32);                         /* extern */

void func_80117DA0(s32 arg0) {
    func_80117834();
    func_8000B6BC(0x1E);
    func_80117904(arg0);
    func_80117AB4(arg0);
}
