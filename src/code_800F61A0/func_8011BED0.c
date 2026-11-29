#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_8012E8CA;
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_80126E20[];

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[0x18];
} S_80128448;
extern S_80128448 D_80128448[];

void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);

void func_80122A80(void) {
    s32 v;
    s32 a2;

    v = D_800E8AE0[*D_8004A7C4];
    if (v != 0) {
        if ((v & 7) != 1) {
            return;
        }
        a2 = 6;
    } else {
        func_800A7678(0x45);
        a2 = D_80128448[D_8012E8CA].unk0;
    }
    func_800A7F74(5, 1, a2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}

s32 func_8011BED0(u16 a, u16 b, u16 c) {
    if (a == 9) {
        if (b == 0) {
            return 1;
        }
        if (b == c || (b < 8 && (D_80126E20[b] & D_80126E20[c]))) {
            return 1;
        }
        return 0;
    }
    return 1;
}
