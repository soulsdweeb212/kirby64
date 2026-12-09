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

M2C_UNK func_800BAA04(void *, void *);              /* extern */
s32 func_800BAA64(void *);                          /* extern */

void func_800BAAE4(void *arg0) {
    s32 temp_v0;
    void *temp_a0;
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, void **, 4);
    if (var_s0 != NULL) {
loop_1:
        temp_a0 = M2C_FIELD(var_s0, void **, 0);
        if (M2C_FIELD(temp_a0, s32 *, 0x10) != 0) {
            temp_v0 = M2C_FIELD(temp_a0, s32 *, 8);
            if ((temp_v0 == 0) || ((temp_v0 < 0) && (func_800BAA64(temp_a0) != 0))) {
                func_800BAA04(arg0, var_s0);
                var_s0 = M2C_FIELD(arg0, void **, 4);
            } else {
                var_s0 = M2C_FIELD(var_s0, void **, 4);
            }
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
}
