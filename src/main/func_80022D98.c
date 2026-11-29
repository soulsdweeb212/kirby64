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

M2C_UNK func_8002FBE0(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_80033AE0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80038CD0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80096528;
extern M2C_UNK D_80096ED8;
extern M2C_UNK D_80096EF0;
extern M2C_UNK func_80022BC4;

void func_80022D98(void) {
    func_80033AE0(&D_80096ED8, &D_80096EF0, 1);
    func_8002FBE0(&D_80096528, 8, &func_80022BC4, 0, &D_80096ED8, 0xFA);
    func_80038CD0(&D_80096528);
}
