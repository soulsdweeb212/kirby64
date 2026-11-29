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

M2C_UNK func_80008860(M2C_UNK *);                   /* extern */
M2C_UNK func_800088E4(void *);                      /* extern */

void func_80009B5C(void *arg0) {
    M2C_UNK *temp_s1;
    M2C_UNK *var_s0;
    void *temp_s0;
    void *var_s2;

    var_s2 = M2C_FIELD(arg0, void **, 0x80);
    if (var_s2 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_s2, M2C_UNK **, 0x90);
            if (var_s0 != NULL) {
                do {
                    temp_s1 = *var_s0;
                    func_80008860(var_s0);
                    var_s0 = temp_s1;
                } while (temp_s1 != NULL);
            }
            temp_s0 = M2C_FIELD(var_s2, void **, 0);
            func_800088E4(var_s2);
            var_s2 = temp_s0;
        } while (temp_s0 != NULL);
    }
    M2C_FIELD(arg0, void **, 0x80) = NULL;
}
