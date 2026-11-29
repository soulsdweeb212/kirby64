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

M2C_UNK func_800059F8();                            /* extern */
M2C_UNK func_80005F10();                            /* extern */
M2C_UNK func_80016940(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_800171E0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80017B40(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_8004A3D0;
extern void *D_8004A7C8;

void func_8001810C(void) {
    s32 sp1C;

    sp1C = M2C_FIELD(D_8004A7C8, s32 *, 0x3C);
    func_80005F10();
    func_800059F8();
    func_80016940(&D_8004A3D0, sp1C, 0);
    func_800171E0(&D_8004A3D0, sp1C);
    func_80017B40(sp1C, 0);
}
