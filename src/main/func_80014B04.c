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

extern void *D_8004A7C8;

f32 func_80014B04(void *arg0) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(D_8004A7C8, void **, 0x3C);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x1C) - M2C_FIELD(temp_v0, f32 *, 0x3C);
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x20) - M2C_FIELD(temp_v0, f32 *, 0x40);
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(temp_v0, f32 *, 0x44);
    return (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0) + (temp_fa1 * temp_fa1);
}
