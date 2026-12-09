#include "common.h"

typedef struct { u8 p0[4]; u8 k; u8 p5[2]; u8 f7; u8 p8[0x14]; s32 f1C; u8 p20[0x24]; s32 f44; u8 p48[0x58]; s32 fA0; } G;
typedef struct { u16 b0; u16 b2; } Pad;
extern s32 *D_8004A7C4;
extern s32 D_800D6FAC;
extern Pad D_800D6FE8;
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern G D_8012E7C0;
s32 func_80179130_ovl5();
void func_80122F6C();

s32 func_80151288_ovl5(void) {
    s32 i;
    s32 f;
    i = *D_8004A7C4 * 4;
    if (*(s32 *)((char *)D_800E8AE0 + i) & 6) {
        if (D_800D6FAC == 0) {
            f = 0;
            if (D_8012E7C0.k == 2) {
                if ((D_800D6FE8.b2 & 0x8000) || (D_800D6FE8.b0 & 0x300)) {
                    f = 1;
                }
            } else {
                if (D_800D6FE8.b2 & 0x8000) {
                    f = 1;
                } else if (!(D_800D6FE8.b0 & 0x3F) && (D_800D6FE8.b0 & 0xF00)) {
                    f = 1;
                }
            }
            if (f != 0) {
                if (func_80179130_ovl5() != 0) {
                    return 0xA;
                }
                func_80122F6C(0x17, 0x1B);
                if (D_800D6FE8.b2 & 0x8000) {
                    D_8012E7C0.f44 = 1;
                } else {
                    D_8012E7C0.f44 = 0;
                }
                return 0xA;
            }
        }
    } else if (D_8012E7C0.fA0 != 0x13) {
        if (D_800D6FAC == 0 && (D_800D6FE8.b2 & 0x8000) && D_8012E7C0.f1C != 0 && D_8012E7C0.k == 0 && *(s32 *)((char *)D_800E8920 + i) == 0) {
            D_8012E7C0.f7 = 0;
            D_8012E7C0.f44 = 0;
            func_80122F6C(0xC, 9);
            return 5;
        }
    }
    return 0;
}
