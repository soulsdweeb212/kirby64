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

s32 func_8002D640(s32, void *);                     /* extern */
extern void *D_8003FB14;

void func_8002AA0C(void *arg0) {
    s32 temp_a0;

    temp_a0 = func_8002D640(1, arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(D_8003FB14, s32 *, 0x2C);
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(D_8003FB14, void **, 0);
    M2C_FIELD(D_8003FB14, void **, 0) = arg0;
    func_8002D640(temp_a0, arg0);
}
