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

s32 func_8002D500(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern s32 D_800492DC;
extern M2C_UNK D_800492E8;

void func_80006854(void) {
    if (D_800492DC == 1) {
        D_800492DC = 2;
        if (func_8002D500(&D_800492E8, 0, 0) != -1) {
            do {

            } while (func_8002D500(&D_800492E8, 0, 0) != -1);
        }
        func_8002D500(&D_800492E8, 0, 1);
        D_800492DC = 0;
    }
}
