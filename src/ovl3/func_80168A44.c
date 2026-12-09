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

s32 func_80168A44(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_v0;

    var_v0 = 0;
loop_1:
    temp_v1 = var_v0 + 8;
    if ((arg0 >= var_v0) && (arg0 < temp_v1) && (arg1 >= var_v0) && (arg1 < temp_v1)) {
        return 1;
    }
    temp_v1_2 = var_v0 + 8;
    temp_a2 = var_v0 + 0x10;
    if ((arg0 >= temp_v1_2) && (arg0 < temp_a2) && (arg1 >= temp_v1_2) && (arg1 < temp_a2)) {
        return 1;
    }
    temp_a2_2 = var_v0 + 0x10;
    temp_v1_3 = var_v0 + 0x18;
    if ((arg0 >= temp_a2_2) && (arg0 < temp_v1_3) && (arg1 >= temp_a2_2) && (arg1 < temp_v1_3)) {
        return 1;
    }
    temp_v1_4 = var_v0 + 0x18;
    temp_a2_3 = var_v0 + 0x20;
    if ((arg0 >= temp_v1_4) && (arg0 < temp_a2_3) && (arg1 >= temp_v1_4) && (arg1 < temp_a2_3)) {
        return 1;
    }
    var_v0 += 0x20;
    if (var_v0 == 0x40) {
        return 0;
    }
    goto loop_1;
}
