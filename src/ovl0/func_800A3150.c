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

M2C_UNK func_80020C88();                            /* extern */
M2C_UNK func_800A2C80();                            /* extern */
M2C_UNK func_800A2CE4();                            /* extern */
M2C_UNK func_800A2D5C();                            /* extern */
M2C_UNK func_800A2D68();                            /* extern */
M2C_UNK func_800A2E98();                            /* extern */
M2C_UNK func_800A30E8();                            /* extern */
M2C_UNK func_800A6B20(M2C_UNK);                     /* extern */
M2C_UNK func_800BBBA0();                            /* extern */
M2C_UNK func_800F6AD4(M2C_UNK);                     /* extern */
extern s32 D_800BE4F8;
extern s32 D_800D6B88;
extern s32 D_800D6B8C;
extern s32 D_800D6F38;
extern s32 D_800D6F3C;

void func_800A3150(s32 arg0) {
    D_800D6F38 = 0;
    D_800D6F3C = arg0;
    D_800D6B8C = D_800D6B88;
    D_800D6B88 = -1;
    func_800A2C80();
    func_800A2CE4();
    func_800A2D5C();
    func_800A2D68();
    func_800A6B20(0x12);
    func_800BBBA0();
loop_1:
    func_800A30E8();
    func_800A2E98();
    func_800F6AD4(1);
    if ((D_800D6F38 != 0) && (D_800BE4F8 != 0)) {
        func_80020C88();
        goto loop_1;
    }
    D_800D6B88 = D_800D6B8C;
}
