#include "common.h"

typedef struct {
    u8 b[6];
} Bytes6;

extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern u8 D_8012E7D7;
extern Bytes6 D_80196CA0;

s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);

void func_80176DE0_ovl5(void *arg0) {
    Bytes6 sp28;

    sp28 = D_80196CA0;
    D_800E8920[*D_8004A7C4] = 0;
    func_80153984_ovl5();
    if (D_8012E7D7 == 0 && (D_800D6FE8 & 0xF00)) {
        D_800E9560[*D_8004A7C4] = 30;
    } else if (D_800E3210[*D_8004A7C4] > 0.0f) {
        D_800E9560[*D_8004A7C4] = 30;
    } else {
        D_800E9560[*D_8004A7C4]--;
    }
    if (func_80151E94_ovl5(sp28.b) == 0) {
        if (D_800E9720[*D_8004A7C4] != 0) {
            D_800E9720[*D_8004A7C4]--;
        }
        if (D_8012E7D7 == 0) {
            if (!(D_800D6FE8 & 0x300)) {
                D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.35f;
                D_800E6850[*D_8004A7C4] = 0.0f;
            } else {
                D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.24f;
                D_800E6850[*D_8004A7C4] = 3.4f;
            }
        } else if (D_800D6B54 != 0) {
            D_800E6690[*D_8004A7C4] = 0.35f;
            D_800E6850[*D_8004A7C4] = 0.0f;
        }
    }
}
