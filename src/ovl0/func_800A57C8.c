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

M2C_UNK func_800067B8();                            /* extern */
M2C_UNK func_8000A29C(s32);                         /* extern */
M2C_UNK func_8000B6BC(M2C_UNK);                     /* extern */
extern s32 D_8004A7C4;
extern s32 D_800D6B24;
extern u8 D_800D6B2B;
extern s16 D_800D6B2C;
extern s16 D_800D6B2E;
extern s16 D_800D6B30;

void func_800A57C8(s32 arg0) {
    func_8000B6BC(1);
loop_1:
    D_800D6B2E += D_800D6B2C;
    if (D_800D6B2E <= 0) {
        D_800D6B2E = 0;
    } else if (D_800D6B2E >= 0xFF) {
        D_800D6B2E = 0xFF;
    } else {
        func_8000B6BC(1);
        goto loop_1;
    }
    D_800D6B30 += 1;
    switch (D_800D6B2B) {                           /* irregular */
    case 0:
        D_800D6B24 = 0;
        func_8000B6BC(1);
        func_8000A29C(D_8004A7C4);
        func_8000B6BC(1);
        return;
    case 1:
        func_8000B6BC(1);
        return;
    case 2:
        func_8000B6BC(1);
        func_800067B8();
        func_8000B6BC(1);
        D_800D6B24 = 0;
        return;
    }
}
