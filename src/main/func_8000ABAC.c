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

M2C_UNK func_8000A29C(void *, s32);                 /* extern */
extern s32 D_8003DE54;
extern void *D_8004A7C4;
extern s32 D_8004A7D4;

s32 func_8000ABAC(void *arg0) {
    s32 temp_a1;
    s32 sp1C;

    D_8003DE54 = 1;
    D_8004A7C4 = arg0;
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x14)();
    temp_a1 = M2C_FIELD(arg0, s32 *, 4);
    D_8004A7C4 = NULL;
    D_8003DE54 = 0;
    if (D_8004A7D4 != 0) {
        if (D_8004A7D4 != 2) {
            D_8004A7D4 = 0;
        } else {
            D_8004A7D4 = 0;
            sp1C = temp_a1;
            func_8000A29C(arg0, temp_a1);
        }
    }
    return temp_a1;
}
