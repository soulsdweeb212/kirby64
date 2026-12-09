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

extern s32 D_800D6B68;
extern s32 D_800D71BC;
extern s32 D_800D71E0;
extern M2C_UNK func_8018ED50;
extern s32 func_8018EDC4;

void func_8017F304(void) {
    M2C_FIELD(&func_8018ED50, s8 *, 0x70) = 0;
    if (D_800D6B68 == 0xA) {
        func_8018EDC4 = 0;
        D_800D71E0 = 1;
        return;
    }
    switch (D_800D71BC) {                           /* irregular */
    case 29:
        func_8018EDC4 = 0;
        return;
    case 31:
        func_8018EDC4 = 1;
        return;
    case 30:
        func_8018EDC4 = 2;
        return;
    }
}
