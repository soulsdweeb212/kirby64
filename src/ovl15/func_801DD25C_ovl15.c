#include "common.h"

typedef struct { u8 pad[0x34]; f32 f34; f32 f38; } In4;
typedef struct { u8 pad[0x88]; f32 f88; } In80;
typedef struct { u8 pad[0x80]; In80 *p80; } Obj2;
typedef struct { s32 f0; In4 *p4; } Ob;
extern s32 *D_8004A7C4;
extern Ob *D_800DFBD0[];
extern s32 D_800E9AA0[];
extern s32 D_801EF650[];

#define TWO_PI 6.2831855f

void func_801DD25C_ovl15(s32 arg0) {
    s32 i;

    D_800DFBD0[*D_8004A7C4]->p4->f34 += 0.20943952f;
    D_800DFBD0[*D_8004A7C4]->p4->f38 += 0.10471976f;
    while (D_800DFBD0[*D_8004A7C4]->p4->f34 > TWO_PI) {
        D_800DFBD0[*D_8004A7C4]->p4->f34 -= TWO_PI;
    }
    while (D_800DFBD0[*D_8004A7C4]->p4->f34 < (-6.2831855f)) {
        D_800DFBD0[*D_8004A7C4]->p4->f34 += TWO_PI;
    }
    while (D_800DFBD0[*D_8004A7C4]->p4->f38 > TWO_PI) {
        D_800DFBD0[*D_8004A7C4]->p4->f38 -= TWO_PI;
    }
    while (D_800DFBD0[*D_8004A7C4]->p4->f38 < (-6.2831855f)) {
        D_800DFBD0[*D_8004A7C4]->p4->f38 += TWO_PI;
    }
    for (i = 0; i < D_800E9AA0[*D_8004A7C4]; i++) {
        ((Obj2 **)D_800DFBD0[*D_8004A7C4])[D_801EF650[i]]->p80->f88 = 1.0f;
    }
}
