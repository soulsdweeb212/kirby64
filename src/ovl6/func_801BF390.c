#include "common.h"

typedef struct {
    u8 pad0[0xB2];
    s16 unkB2;
} S12E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern S12E7C0 D_8012E7C0;
void func_800B1EC8(s32, void *);
void func_801A7000(s32 arg0);

void func_801BF390(s32 arg0) {
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    if (D_800E8220[*D_8004A7C4] == 0) {
        D_8012E7C0.unkB2++;
    }
    if (D_800E83E0[*D_8004A7C4] != 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
    }
}
