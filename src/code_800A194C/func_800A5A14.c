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

s32 func_8000BD3C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32, s32, s32, s32, M2C_UNK *, s32, s32); /* extern */
extern f32 D_800D6B10;
extern s32 D_800D6B24;
extern u8 D_800D6B2B;
extern s16 D_800D6B2C;
extern s16 D_800D6B2E;
extern M2C_UNK func_800A57C8;
extern M2C_UNK func_800A58E4;

void func_800A5A14(s16 arg0, s16 arg1, u8 arg2) {
    if (D_800D6B24 == 0) {
        D_800D6B2E = arg0;
        D_800D6B2C = (s16) (s32) ((f32) arg1 * D_800D6B10);
        D_800D6B2B = arg2;
        D_800D6B24 = func_8000BD3C(2, 0, 0x19, 0x80000000, &func_800A58E4, 0, 0, 0, 0, 0, &func_800A57C8, 1, 0);
    }
}
