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

M2C_UNK func_80008A18(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80008DA8(s32);                         /* extern */
M2C_UNK func_800A9864(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800AEC08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_8004A7C4;
extern s32 D_800DE44C;
extern s32 D_800DE60C;
extern s32 D_800DE7CC;
extern s32 D_800DED0C;
extern void *D_8015A560;
extern s32 D_8015A690;
extern M2C_UNK func_8000E324;

void func_80153868_ovl4(void) {
    s32 sp1C;

    if ((D_8015A690 == 0) && (D_800DE44C == 0)) {
        sp1C = D_8004A7C4;
        func_800AEC08(0x11, 0x3F, 0x40);
        D_8004A7C4 = D_800DE44C;
        func_80008DA8(D_800DE60C);
        func_80008DA8(D_800DE7CC);
        func_80008DA8(D_800DED0C);
        func_80008A18(D_8004A7C4, &func_8000E324, 1, 3);
        func_800A9864(M2C_FIELD(D_8015A560, s32 *, 4), 0x1869F, 0xC);
        D_8004A7C4 = sp1C;
    }
}
