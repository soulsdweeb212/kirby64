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

s32 func_80105284();                                /* extern */
s32 func_80105530(s32, u32 *);                      /* extern */
s32 func_801063F0(s32, u32 *);                      /* extern */
s32 func_8010669C(s32, u32 *);                      /* extern */
M2C_UNK func_80109784(s32, u32 *);                  /* extern */
M2C_UNK func_80109970(s32, u32 *);                  /* extern */

void func_80109B5C(s32 arg0, u32 *arg1) {
    if (((u32) *arg1 >> 0x13) & 0xE00) {
        if ((func_80105284() != 0) || (func_80105530(arg0, arg1) != 0)) {
            func_80109784(arg0, arg1);
        }
        if ((func_801063F0(arg0, arg1) != 0) || (func_8010669C(arg0, arg1) != 0)) {
            func_80109970(arg0, arg1);
        }
    }
}
