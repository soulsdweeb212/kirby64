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

s32 func_8000BE90(s32);                             /* extern */
M2C_UNK func_800A1F30(void *);                      /* extern */
extern void *D_800D6A0C;

void func_800A2300(void *arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *temp_s0;
    void *var_a0;

    if (M2C_FIELD(arg0, u8 *, 0xF) == 1) {
        var_s1 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (var_s1 != 0) {
            do {
                var_a0 = D_800D6A0C;
                if (var_a0 != NULL) {
                    do {
                        temp_s0 = M2C_FIELD(var_a0, void **, 0);
                        if (var_s1 == M2C_FIELD(var_a0, s32 *, 0x48)) {
                            func_800A1F30(var_a0);
                        }
                        var_a0 = temp_s0;
                    } while (temp_s0 != NULL);
                }
                temp_v0 = func_8000BE90(var_s1);
                var_s1 = temp_v0;
            } while (temp_v0 != 0);
        }
    }
}
