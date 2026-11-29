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

M2C_UNK func_800A1F30(M2C_UNK *);                   /* extern */
extern M2C_UNK *D_800D6A0C;

void func_800A2024(void) {
    M2C_UNK *temp_s1;
    M2C_UNK *var_s0;

    var_s0 = D_800D6A0C;
    if (var_s0 != NULL) {
        do {
            temp_s1 = *var_s0;
            func_800A1F30(var_s0);
            var_s0 = temp_s1;
        } while (temp_s1 != NULL);
    }
}
