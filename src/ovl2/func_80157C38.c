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

M2C_UNK func_800A5744(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800A5A14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800B8BDC();                            /* extern */
M2C_UNK func_800B90E0();                            /* extern */
M2C_UNK func_800B94FC(s32);                         /* extern */
M2C_UNK func_800B96A0(s32, M2C_UNK);                /* extern */
M2C_UNK func_800BB3F0();                            /* extern */
extern s32 D_800D6B88;
extern s32 D_800EC9FC;

void func_80157C38(void) {
    D_800EC9FC = D_800D6B88;
    func_800B90E0();
    func_800B8BDC();
    func_800B96A0(D_800D6B88, 0);
    func_800B94FC(D_800D6B88);
    func_800BB3F0();
    func_800A5744(0, 0, 0);
    func_800A5A14(0, 0x10, 2);
}
