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

M2C_UNK func_800A5744(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800A5A14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_800BE4F0;
extern s32 D_800D71BC;
extern s32 func_8018EDC4;

void func_8017F38C(void) {
    if (D_800BE4F0 != 0xA) {
        switch (func_8018EDC4) {                    /* irregular */
        case 0:
            D_800D71BC = 0x1D;
            break;
        case 2:
            D_800D71BC = 0x1E;
            break;
        case 1:
            D_800D71BC = 0x1F;
            break;
        }
    }
    func_800A5744(0, 0, 0);
    func_800A5A14(0, 0x10, 2);
}
