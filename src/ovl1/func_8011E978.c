#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 padB[0x20 - 0xB];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    s32 unk34;
    u8 pad38[0x7C - 0x38];
    f32 unk7C;
    f32 unk80;
    u8 pad84[0xA0 - 0x84];
    s32 unkA0;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800D6FAC;
extern u16 D_800D6FEA;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern S_8012E7C0 D_8012E7C0;

void func_8011E978(f32 arg0, f32 arg1) {
    f32 diff;
    s32 flags = D_8012E7C0.unk34;

    if (flags & 1) {
        if (D_800D6FAC == 0 && D_8012E7C0.unkA0 == 0 && (D_800D6FEA & 0x4000)) {
            D_8012E7C0.unkA = 1;
        }
        if (D_8012E7C0.unk20 == 0) {
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            D_8012E7C0.unk20 = D_800E6A10[*D_8004A7C4];
            D_8012E7C0.unk7C = D_800E17D0[*D_8004A7C4] + 3.1415927f;
            if (6.2831855f <= D_8012E7C0.unk7C) {
                D_8012E7C0.unk7C -= 6.2831855f;
            }
        } else {
            D_8012E7C0.unk7C = D_800E17D0[*D_8004A7C4];
        }
        D_8012E7C0.unk80 = D_800E41D0[*D_8004A7C4];
        if (D_8012E7C0.unk80 < D_8012E7C0.unk7C) {
            diff = (D_8012E7C0.unk80 + 6.2831855f) - D_8012E7C0.unk7C;
        } else {
            diff = D_8012E7C0.unk80 - D_8012E7C0.unk7C;
        }
        if ((diff - arg0) < arg0) {
            D_8012E7C0.unk80 = D_8012E7C0.unk7C;
            goto snap;
        }
        if (arg1 == 1.0f) {
            D_8012E7C0.unk80 -= arg0;
            if (D_8012E7C0.unk80 < 0.0f) {
                D_8012E7C0.unk80 += 6.2831855f;
            }
        } else {
            D_8012E7C0.unk80 += arg0;
            if (6.2831855f <= D_8012E7C0.unk80) {
                D_8012E7C0.unk80 -= 6.2831855f;
            }
        }
        D_800E41D0[*D_8004A7C4] = D_8012E7C0.unk80;
        return;
    snap:
        D_8012E7C0.unk20 = 0;
        D_800E17D0[*D_8004A7C4] = D_8012E7C0.unk7C;
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        D_8012E7C0.unk34 = flags & ~1;
    }
}
