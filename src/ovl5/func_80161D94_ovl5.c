#include "common.h"

typedef struct {
    u8 pad[0xE];
    s16 e;
} E10;

typedef struct {
    s32 pad;
    E10 *tab;
} T;

extern s32 *D_8004A7C4;
extern s32 D_800E5F90[];
extern s32 D_800E6310[];
extern f32 D_800E6BD0[];
extern T *D_80129114;

void func_80161D94_ovl5(void) {
    D_800E6310[*D_8004A7C4] = 0;
    if (D_80129114->tab[D_800E5F90[*D_8004A7C4]].e != 0) {
        if (D_800E6BD0[*D_8004A7C4] > 1.0f) {
            D_800E6BD0[*D_8004A7C4] -= 1.0f;
        } else if (D_800E6BD0[*D_8004A7C4] < 0.0f) {
            D_800E6BD0[*D_8004A7C4] += 1.0f;
        }
    } else {
        if (D_800E6BD0[*D_8004A7C4] > 1.0f) {
            D_800E6BD0[*D_8004A7C4] = 1.0f;
            D_800E6310[*D_8004A7C4]++;
        } else if (D_800E6BD0[*D_8004A7C4] < 0.0f) {
            D_800E6BD0[*D_8004A7C4] = 0.0f;
            D_800E6310[*D_8004A7C4]++;
        }
    }
}
