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

M2C_UNK func_8000B6BC(s32);                         /* extern */
M2C_UNK func_800AECC0(f32);                         /* extern */
M2C_UNK func_800AED20(f32);                         /* extern */
extern f32 D_800D6B10;
extern f32 D_800D6B14;

void func_801187A4(void) {
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC((s32) (30.0f * D_800D6B14));
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_8000B6BC((s32) (30.0f * D_800D6B14));
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
}
