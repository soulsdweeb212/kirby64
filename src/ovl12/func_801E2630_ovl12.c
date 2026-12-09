#include "common.h"

typedef struct { u8 pad[0x24]; f32 f24; u8 pad2[0xC]; f32 f34; } In;
typedef struct { s32 p0; In *p4; u8 pad[0x8]; s32 p10; u8 pad14[4]; s32 p18; u8 pad1C[0x40]; s32 p5C; } Ob;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E83E0[], D_800EA360[];
extern Ob *D_800DFBD0[];
extern f32 D_800EAC20[];
extern f32 D_801E5DC0, D_801E5DC4, D_801E5DC8;
extern void D_801DB2D8(void);
extern void D_801E3A84(s32, s32, s32);
extern void D_801E3958(s32);
extern void func_800B1EC8(s32, void *);

void func_801E2630_ovl12(s32 arg0) {
    f32 v, b;
    if (D_800EA360[*D_8004A7C4] != 0) {
        if (D_801E5DC0 != D_800DFBD0[*D_8004A7C4]->p4->f34) {
            D_800EAC20[*D_8004A7C4] = D_801E5DC0 / ((D_801E5DC0 < D_800DFBD0[*D_8004A7C4]->p4->f34) ? -180.0f : 180.0f);
        } else {
            D_800EAC20[*D_8004A7C4] = 0.0f;
        }
        b = D_801E5DC4;
        D_800DFBD0[*D_8004A7C4]->p4->f34 += D_800EAC20[*D_8004A7C4];
        if (b < D_800DFBD0[*D_8004A7C4]->p4->f34) {
            D_800DFBD0[*D_8004A7C4]->p4->f34 = b;
        }
        if (D_800DFBD0[*D_8004A7C4]->p4->f34 < D_801E5DC8) {
            D_800DFBD0[*D_8004A7C4]->p4->f34 = D_801E5DC8;
        }
    } else {
        D_800DFBD0[*D_8004A7C4]->p4->f34 += D_800EAC20[*D_8004A7C4];
    }
    v = D_800DFBD0[*D_8004A7C4]->p4->f24;
    if ((v < 0.0f ? -v : v) < 40.0f) {
        D_801E3A84(D_800DFBD0[*D_8004A7C4]->p5C, D_800DFBD0[*D_8004A7C4]->p10, D_800DFBD0[*D_8004A7C4]->p18);
        if (D_800E83E0[*D_8004A7C4] == 1) {
            D_800DDC50[*D_8004A7C4] = 0xE;
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB2D8);
        }
    }
    D_801E3958(arg0);
}
