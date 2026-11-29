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
s32 func_80100DF8(s32);                             /* extern */
M2C_UNK func_80100E50(s32);                         /* extern */
M2C_UNK func_8010133C();                            /* extern */
extern M2C_UNK func_80100EE4;

void func_8010137C(void) {
    s32 var_s0;

    func_8010133C();
    var_s0 = 0;
    do {
        if (func_80100DF8(var_s0) != 0) {
            func_80100E50(var_s0);
        }
        var_s0 += 1;
    } while (var_s0 != 4);
    func_80008A18(func_8000A180(0, 0, 0x1A, 0x80000000), &func_80100EE4, 1, 0);
}
