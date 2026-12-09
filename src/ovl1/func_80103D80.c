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

s32 func_80103004(f32 *);                           /* extern */
extern f32 D_80128A70;
extern M2C_UNK func_80129258;
extern M2C_UNK func_8012BB68;

s32 func_80103D80(f32 *arg0) {
    f32 sp1C;

    sp1C = D_80128A70;
    M2C_FIELD(M2C_FIELD(&func_8012BB68, void **, 0x190), s32 *, 0x30) = (s32) M2C_FIELD(&func_80129258, s32 *, 0x1B8);
    if (func_80103004(&sp1C) != 0) {
        if (arg0 != NULL) {
            *arg0 = sp1C;
        }
        return 1;
    }
    return 0;
}
