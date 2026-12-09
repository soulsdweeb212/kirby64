#include "common.h"

typedef struct {
    u8 pad0[0x90];
    s32 unk90;
    u8 pad94[0xC];
    s32 unkA0;
    u8 padA4[0x38];
    u8 unkDC;
    u8 unkDD;
    s16 unkDE;
    s16 unkE0;
} S_8012E7C0;

extern f32 D_800D6E50;
extern s32 D_80128348[];
extern S_8012E7C0 D_8012E7C0;

s32 func_80120BCC(void) {
    s32 ret = 0;

    if (D_8012E7C0.unk90 != 0 && D_8012E7C0.unkA0 == 0) {
        D_8012E7C0.unkE0 = (u32)D_800D6E50;
        if (D_8012E7C0.unkDE == 0) {
            D_8012E7C0.unkDE = D_80128348[D_8012E7C0.unkE0] + 0x2D;
        } else {
            D_8012E7C0.unkDD = D_8012E7C0.unk90;
            D_8012E7C0.unkDE = 0;
            D_8012E7C0.unkDC = 1;
            D_8012E7C0.unk90 = 0;
            ret = 1;
        }
    }
    return ret;
}
