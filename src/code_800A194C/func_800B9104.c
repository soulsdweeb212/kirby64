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

M2C_UNK func_80004624();                            /* extern */
M2C_UNK func_80004D00(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800B8C08();                            /* extern */
M2C_UNK func_800B91B8();                            /* extern */
s32 func_800B922C();                                /* extern */
M2C_UNK func_800B92B4();                            /* extern */
extern u16 D_80048F20;
extern M2C_UNK D_800EC9F8;
extern M2C_UNK D_800ECB10;

void func_800B9104(void) {
    func_80004624();
    if ((D_80048F20 & 0x830) == 0x830) {
        M2C_FIELD(&D_800EC9F8, s32 *, 0x1B4) = (s32) (M2C_FIELD(&D_800EC9F8, s32 *, 0x1B4) + 1);
        M2C_FIELD(&D_800EC9F8, s32 *, 0x118) = (s32) (M2C_FIELD(&D_800EC9F8, s32 *, 0x118) + 1);
    }
    if (M2C_FIELD(&D_800EC9F8, s32 *, 0x118) != 0x97538642) {
        func_80004D00(0x23, &D_800ECB10, 0xA0);
        if (func_800B922C() != M2C_FIELD(&D_800EC9F8, s32 *, 0x1B4)) {
            func_800B91B8();
            func_800B92B4();
            func_800B8C08();
        }
    }
}
