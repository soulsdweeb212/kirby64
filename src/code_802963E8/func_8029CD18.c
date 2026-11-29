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

M2C_UNK func_8000A888(void *, M2C_UNK, s32);        /* extern */
extern s32 D_800DD714;
extern s32 D_800DD718;
extern void *D_800DE354;
extern void *D_800DE358;

void func_8029CD18(void) {
    if (D_800DD714 != -1) {
        func_8000A888(D_800DE354, 0xC, M2C_FIELD(D_800DE354, s32 *, 0x28));
    }
    if (D_800DD718 != -1) {
        func_8000A888(D_800DE358, 0xC, M2C_FIELD(D_800DE354, s32 *, 0x28));
    }
}
