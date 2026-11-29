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

M2C_UNK func_80021D34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_80022248(M2C_UNK, s32);                    /* extern */
M2C_UNK func_80022A44(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80033EE0(M2C_UNK, s32);                /* extern */
s32 func_80033FC0(M2C_UNK);                         /* extern */
s32 func_800391B0();                                /* extern */
extern s8 D_8003F688;

void func_800231F0(M2C_UNK (*arg0)()) {
    s32 sp24;
    s32 temp_s0;

    D_8003F688 = 1;
    sp24 = func_80033FC0(0);
    func_80033EE0(0, 0xFA);
    do {
loop_1:
        temp_s0 = func_800391B0();
        func_80021D34(0x19, 0x14, 0x10E, 0xD2);
        func_80022A44(0x1E, 0x19);
        arg0();
        if (func_80022248(0, temp_s0) != 0) {
            goto loop_1;
        }
    } while (func_80022248(0x2030, temp_s0) != 0);
    func_80033EE0(0, sp24);
    D_8003F688 = 0;
}
