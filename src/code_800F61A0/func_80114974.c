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

M2C_UNK func_80008A18(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_8000A180(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_80113F08;
extern M2C_UNK func_8012D808;

void func_80114974(void) {
    M2C_FIELD(&func_8012D808, s32 *, 0x138) = 0;
    func_80008A18(func_8000A180(0, 0, 2, 0x80000000), &func_80113F08, 1, 3);
}
