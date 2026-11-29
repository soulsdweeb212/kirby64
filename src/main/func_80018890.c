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

f32 func_800185E4(f32, f32);                        /* extern */
f32 sqrtf(f32, f32);                        /* extern */
extern f32 D_80040C58;
extern f32 D_80040C5C;
extern f32 D_80040C60;
extern f32 D_80040C64;

f32 func_80018890(f32 arg0) {
    if (D_80040C58 < arg0) {
        return 0.0f;
    }
    if (arg0 < D_80040C5C) {
        return D_80040C60;
    }
    return D_80040C64 - func_800185E4(arg0 / sqrtf(1.0f - (arg0 * arg0), arg0), arg0);
}
