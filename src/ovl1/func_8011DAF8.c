#include "common.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[0x34 - 6];
    s32 unk34;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern Struct8012E7C0 D_8012E7C0;

void func_8011DAF8(void) {
    if (D_8012E7C0.unk5 != 0x17 && !(D_8012E7C0.unk34 & 1)) {
        if (D_8012E7C0.unk5 == 0x16 || D_8012E7C0.unk5 == 0x18) {
            D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
            return;
        }
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_800E64D0[*D_8004A7C4] >= 0.0f) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && D_800E64D0[*D_8004A7C4] <= 0.0f)) {
            D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        }
    }
}
