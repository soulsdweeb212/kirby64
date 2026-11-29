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

M2C_UNK func_800009E8(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8002D2F0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80033AE0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80095DE0;
extern M2C_UNK D_80095DE8;
extern M2C_UNK D_80095E00;
extern M2C_UNK D_80095E18;
extern M2C_UNK D_80095E30;
extern M2C_UNK D_80095E48;
extern M2C_UNK D_80095E4C;
extern M2C_UNK D_80095E50;
extern M2C_UNK D_80095E58;

void func_8001F24C(void) {
    func_800009E8(&D_80095DE0, &D_80095DE8, &D_80095E48, 1);
    func_80033AE0(&D_80095E18, &D_80095E58, 0x32);
    func_80033AE0(&D_80095E30, &D_80095E50, 1);
    func_80033AE0(&D_80095E00, &D_80095E4C, 1);
    func_8002D2F0(&D_80095E00, 0, 1);
}
