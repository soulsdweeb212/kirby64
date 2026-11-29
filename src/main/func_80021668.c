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

extern s32 D_8004A508;
extern s32 D_8004A50C;

void func_80021668(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (((((u32) (D_8004A508 * arg3) / 320U) & 0x3FF) << 0xE) | 0xF6000000 | ((((u32) (arg4 * D_8004A50C) / 240U) & 0x3FF) * 4));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (((((u32) (D_8004A508 * arg1) / 320U) & 0x3FF) << 0xE) | ((((u32) (arg2 * D_8004A50C) / 240U) & 0x3FF) * 4));
}
