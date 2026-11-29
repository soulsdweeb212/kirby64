#include "common.h"

typedef struct { u8 pad[0x90]; s32 unk90; u8 pad94[0x48]; u8 unkDC; u8 unkDD; s16 unkDE; s16 unkE0; } S7C0;
s32 D_801BBFE4(s32);
s32 D_801BC27C(s32, s32);
void func_800A7678(s32);
void func_800BC298(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern s32 D_800E85A0[];
extern s32 D_800E9C60[];
extern S7C0 D_8012E7C0;

void func_80121F50(void) {
    s32 ret;

    if (D_8012E7C0.unkDC != 0) {
        if (D_8012E7C0.unkDD < 8) {
            ret = D_801BBFE4(D_8012E7C0.unkDD);
        } else {
            ret = D_801BC27C(D_8012E7C0.unkDD, 0);
        }
        if (ret != -1) {
            if (D_8012E7C0.unkDC == 1) {
                D_800E9C60[ret] = D_8012E7C0.unkE0;
                D_800E6A10[ret] = -D_800E85A0[*D_8004A7C4];
            } else {
                D_800E9C60[ret] = 5;
                D_800E6A10[ret] = -D_800E6A10[*D_8004A7C4];
            }
            func_800A7678(0x118);
        }
        D_8012E7C0.unkDC = 0;
        func_800BC298(D_8012E7C0.unk90);
        return;
    }
    D_8012E7C0.unkDE--;
    if (D_8012E7C0.unkDE <= 0) {
        D_8012E7C0.unkDE = 0;
    }
}
