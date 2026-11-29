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

M2C_UNK func_8000984C(void *);                      /* extern */
M2C_UNK func_80009918(M2C_UNK *);                   /* extern */
void *func_8000BE90(void *);                        /* extern */

void func_8000C044(void *arg0) {
    M2C_UNK *var_s0;
    void *temp_v0;
    void *var_s1;

    var_s1 = M2C_FIELD(arg0, void **, 0x3C);
    if (var_s1 != NULL) {
        do {
            func_8000984C(var_s1);
            var_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0x80);
            if (var_s0 != NULL) {
                do {
                    func_80009918(var_s0);
                    var_s0 = *var_s0;
                } while (var_s0 != NULL);
            }
            temp_v0 = func_8000BE90(var_s1);
            var_s1 = temp_v0;
        } while (temp_v0 != NULL);
    }
}
