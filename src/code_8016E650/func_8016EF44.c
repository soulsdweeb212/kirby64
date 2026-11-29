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

void func_8016EF44(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, s8 *, 0x16) = (s8) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, s8 *, 0x18) = (s8) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, s8 *, 0x19) = (s8) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(arg0, s8 *, 0x1A) = (s8) M2C_FIELD(arg1, u16 *, 0xA);
}
