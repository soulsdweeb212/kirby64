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

void *func_8000BE90(void *);                        /* extern */

void func_8000BF3C(void *arg0, f32 arg1) {
    void *temp_v0;
    void *var_s0;
    void *var_v0;

    var_s0 = M2C_FIELD(arg0, void **, 0x3C);
    if (var_s0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_s0, void **, 0x80);
            M2C_FIELD(var_s0, f32 *, 0x78) = arg1;
            if (var_v0 != NULL) {
                do {
                    M2C_FIELD(var_v0, f32 *, 0x9C) = arg1;
                    var_v0 = M2C_FIELD(var_v0, void **, 0);
                } while (var_v0 != NULL);
            }
            temp_v0 = func_8000BE90(var_s0);
            var_s0 = temp_v0;
        } while (temp_v0 != NULL);
    }
}
