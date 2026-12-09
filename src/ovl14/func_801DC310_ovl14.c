#include "common.h"

typedef struct { u8 pad[0x34]; f32 f34; } B;
typedef struct { u8 pad[0x1C]; f32 f1C, f20, f24; } C;
typedef struct { u8 pad0[8]; C *p8; B *pC; B *p10; u8 pad14[4]; B *p18; s32 p1C; } Ob;
extern s32 *D_8004A7C4;
extern Ob *D_800DFBD0[];
extern s32 D_800E0D50[], D_800E98E0[], D_800EBBE0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern void func_800A4794(f32 *, s32);

void func_801DC310_ovl14(s32 arg0) {
    f32 sp[3];
    f32 f;
    f = D_800DFBD0[D_800E0D50[*D_8004A7C4]]->p18->f34;
    D_800DFBD0[*D_8004A7C4]->p10->f34 = f;
    D_800DFBD0[*D_8004A7C4]->pC->f34 = f;
    func_800A4794(sp, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->p1C);
    D_800E25D0[*D_8004A7C4] = sp[0];
    D_800E2790[*D_8004A7C4] = sp[1];
    D_800E2950[*D_8004A7C4] = sp[2];
    if (D_800E98E0[D_800EBBE0[*D_8004A7C4]] == 1) {
        D_800E25D0[*D_8004A7C4] = sp[0];
        D_800DFBD0[*D_8004A7C4]->p8->f1C = D_800E25D0[D_800EBBE0[*D_8004A7C4]] - D_800E25D0[*D_8004A7C4];
        D_800E2790[*D_8004A7C4] = sp[1];
        D_800DFBD0[*D_8004A7C4]->p8->f20 = D_800E2790[D_800EBBE0[*D_8004A7C4]] - D_800E2790[*D_8004A7C4];
        D_800E2950[*D_8004A7C4] = sp[2];
        D_800DFBD0[*D_8004A7C4]->p8->f24 = D_800E2950[D_800EBBE0[*D_8004A7C4]] - D_800E2950[*D_8004A7C4];
    } else {
        D_800DFBD0[*D_8004A7C4]->p8->f24 = 0.0f;
        f = D_800DFBD0[*D_8004A7C4]->p8->f24;
        D_800DFBD0[*D_8004A7C4]->p8->f20 = f;
        D_800DFBD0[*D_8004A7C4]->p8->f1C = f;
    }
}
