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

M2C_UNK func_800A8EC0();                            /* extern */
M2C_UNK func_800A9760();                            /* extern */
M2C_UNK func_800AFA88(s32);                         /* extern */
extern s32 D_8004A7C4;

void func_80122F08(s32 arg0) {
    if ((arg0 == 0x20007) || (arg0 == 0x20008) || (arg0 == 0x20009)) {
        func_800A9760();
    } else {
        func_800A8EC0();
    }
    func_800AFA88(D_8004A7C4);
}
