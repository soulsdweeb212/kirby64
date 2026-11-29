#include "common.h"

typedef struct { u8 pad0[4]; u8 u4; u8 pad5[0x10]; u8 u15; u8 pad16[0x1A]; s32 s30; s32 s34; u8 pad38[0xB4]; s32 sEC; s32 sF0; u8 padF4[0x70]; f32 f164; f32 f168; } S7C0;
typedef struct { u32 w[0x16]; } S58;
extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern S7C0 D_8012E7C0;
extern u8 D_8012E968;
extern S58 D_8012BCA0;
extern s32 func_8010C734(void *);
extern void func_80122F6C(s32, s32);

s32 func_80122558(void) {
    s32 ret;
    S58 save;

    if (D_8012E7C0.u15 == 0 && D_8012E7C0.u4 == 0 && !(D_8012E7C0.s34 & 5)) {
        ret = 0;
        save = D_8012BCA0;
        if ((1.0f == D_800E6A10[*D_8004A7C4] && D_8012E7C0.sEC != 0) || (-1.0f == D_800E6A10[*D_8004A7C4] && D_8012E7C0.sF0 != 0)) {
            if (func_8010C734(&D_8012E968) != 0) {
                if (((D_8012BCA0.w[0] >> 19) & 7) == 7 || ((D_8012BCA0.w[0] >> 19) & 0x38) == 0x38) {
                    ret = 1;
                }
            }
        }
        D_8012BCA0 = save;
        if (ret) {
            D_8012E7C0.s30 = 0;
            D_8012E7C0.f164 = D_8012E7C0.f168 = 0.0f;
            func_80122F6C(0xD, 0xA);
            return 1;
        }
    }
    return 0;
}
