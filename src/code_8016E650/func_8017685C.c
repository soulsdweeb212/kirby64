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

M2C_UNK func_80175AD0(s32, s32, s32, s32);          /* extern */
s32 func_80175B70(s32);                             /* extern */
s32 func_80175B8C(s32);                             /* extern */
s32 func_80175BB0(s32);                             /* extern */

void func_8017685C(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 temp_ft4;

    if (arg1 >= 0x464F) {
        sp2C = 0x63;
        sp30 = 0x3B;
        sp34 = 9;
    } else {
        sp2C = func_80175B70(arg1);
        sp30 = func_80175B8C(arg1);
        sp34 = func_80175BB0(arg1);
    }
    temp_ft4 = (s32) arg3;
    func_80175AD0(arg0, sp2C % 10, (s32) (arg2 + 38.0f), temp_ft4);
    func_80175AD0(arg0, sp2C / 10, (s32) (arg2 + 31.0f), temp_ft4);
    func_80175AD0(arg0, sp30 % 10, (s32) (arg2 + 19.0f), temp_ft4);
    func_80175AD0(arg0, sp30 / 10, (s32) (arg2 + 12.0f), temp_ft4);
    func_80175AD0(arg0, sp34, (s32) arg2, temp_ft4);
}
