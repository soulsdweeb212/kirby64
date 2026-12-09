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

M2C_UNK func_80020878();                            /* extern */
M2C_UNK func_80020888();                            /* extern */
M2C_UNK func_800B9C50(s32);                         /* extern */
extern s32 D_800D6B88;
extern s32 D_800D6BAC;

void func_8017E21C(s32 arg0) {
    D_800D6BAC = arg0;
    func_800B9C50(D_800D6B88);
    if (arg0 == 1) {
        func_80020878();
        return;
    }
    func_80020888();
}
