#include "common.h"

typedef struct { char pad0[0x44]; s32 unk44; char pad48[0x20]; u16 unk68; } S8012E7C0;
void func_800B1EC8(s32, void *);
s32 func_800BBFE0(f32);
extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern S8012E7C0 D_8012E7C0;
extern s32 D_802248C0;

void func_80225E38(s32 arg0) {
    if (D_800E83E0[*D_8004A7C4] != 0 && D_8012E7C0.unk44 != 7) {
        if (D_8012E7C0.unk68 == 3) {
            D_800D6E50 += 1.0f;
        }
        if (func_800BBFE0(-1.0f) == 0) {
            D_800E83E0[*D_8004A7C4] = 1;
        } else {
            D_800E64D0[*D_8004A7C4] = 7.5f;
        }
        switch (D_800E83E0[*D_8004A7C4]) {
        case 1:
            D_8012E7C0.unk44 = 5;
            break;
        case 3:
        default:
            D_8012E7C0.unk44 = 4;
            break;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], &D_802248C0);
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44;
    }
}
