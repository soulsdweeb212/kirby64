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

M2C_UNK func_800053D0(s32, s32, void *);            /* extern */
M2C_UNK func_8000708C(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8004A418;
extern M2C_UNK func_80006DF8;
extern M2C_UNK func_80006E30;

void func_80007328(void *arg0) {
    func_800053D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), arg0);
    M2C_FIELD(&D_8004A418, M2C_UNK **, 8) = &func_80006DF8;
    M2C_FIELD(&D_8004A418, M2C_UNK **, 0x10) = &func_80006E30;
    func_8000708C(arg0, 0);
}
