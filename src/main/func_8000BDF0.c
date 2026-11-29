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

void *func_8000BD3C(M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_8000B6B4;
extern M2C_UNK func_8001806C;

void *func_8000BDF0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = func_8000BD3C(-1, &func_8000B6B4, arg0, arg1, &func_8001806C, arg2, 0, 0, 0, 0, 0, 0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x3C);
    M2C_FIELD(temp_v1, s32 *, 0x80) = arg3;
    M2C_FIELD(temp_v1, s32 *, 0x84) = arg4;
    return temp_v0;
}
