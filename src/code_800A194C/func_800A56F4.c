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

extern s32 D_800D6B24;
extern u8 D_800D6B28;
extern u8 D_800D6B29;
extern u8 D_800D6B2A;
extern s32 D_800D6B34;
extern s32 D_800D6B38;
extern s32 D_800D6B3C;
extern s32 D_800D6B40;

void func_800A56F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    D_800D6B24 = 0;
    D_800D6B34 = arg0;
    D_800D6B38 = arg1;
    D_800D6B3C = arg2;
    D_800D6B40 = arg3;
    D_800D6B28 = arg4;
    D_800D6B29 = arg5;
    D_800D6B2A = arg6;
}
