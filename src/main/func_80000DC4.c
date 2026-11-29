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

extern void *D_80048B94;
extern void *D_80048B98;

void func_80000DC4(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xC);
    } else {
        D_80048B94 = M2C_FIELD(arg0, void **, 0xC);
    }
    temp_v0_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
        return;
    }
    D_80048B98 = M2C_FIELD(arg0, void **, 0x10);
}
