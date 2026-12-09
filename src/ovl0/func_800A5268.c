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

s32 func_8012122C();                                /* extern */
extern M2C_UNK D_80048F20;
extern M2C_UNK D_800D6FE8;

void func_800A5268(void) {
    if (func_8012122C() == 0) {
        M2C_FIELD(&D_800D6FE8, u16 *, 0) = (u16) M2C_FIELD(&D_80048F20, u16 *, 0);
        M2C_FIELD(&D_800D6FE8, u16 *, 2) = (u16) M2C_FIELD(&D_80048F20, u16 *, 2);
        M2C_FIELD(&D_800D6FE8, u16 *, 4) = (u16) M2C_FIELD(&D_80048F20, u16 *, 4);
        M2C_FIELD(&D_800D6FE8, u16 *, 6) = (u16) M2C_FIELD(&D_80048F20, u16 *, 6);
        M2C_FIELD(&D_800D6FE8, s8 *, 8) = (s8) M2C_FIELD(&D_80048F20, s8 *, 8);
        M2C_FIELD(&D_800D6FE8, s8 *, 9) = (s8) M2C_FIELD(&D_80048F20, s8 *, 9);
        return;
    }
    M2C_FIELD(&D_800D6FE8, u16 *, 0) = 0U;
    M2C_FIELD(&D_800D6FE8, u16 *, 2) = 0U;
    M2C_FIELD(&D_800D6FE8, u16 *, 4) = 0U;
    M2C_FIELD(&D_800D6FE8, u16 *, 6) = 0U;
    M2C_FIELD(&D_800D6FE8, s8 *, 8) = 0;
    M2C_FIELD(&D_800D6FE8, s8 *, 9) = 0;
}
