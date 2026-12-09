#include "common.h"

typedef struct {
    u8 p0[0x1C];
    f32 f1C;
    u8 p20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
} Pt;
typedef struct {
    s32 p0;
    Pt *p4;
    Pt *p8;
    Pt *pC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 p1c[0x40];
    s32 f5C;
} Ob;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800DFF50[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern Ob *D_800DFBD0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern void D_801DB2D8(void);
extern void D_801E3A84(s32, s32, s32);
extern void D_801E3958(s32);
extern void func_801A0D74(s32);
extern void func_800B1EC8(s32, void *);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801DF294_ovl12(s32 arg0) {
    D_800DFBD0[*D_8004A7C4]->p4->f1C += (D_800EA8A0[*D_8004A7C4] += D_800EAA60[*D_8004A7C4]);
    D_800DFBD0[*D_8004A7C4]->p4->f34 += D_800EAC20[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->p8->f30 += D_800EADE0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->p8->f38 += D_800EAFA0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    if (ABSF(D_800DFBD0[*D_8004A7C4]->p4->f1C) < 80.0f) {
        D_801E3A84(D_800DFBD0[*D_8004A7C4]->f5C, D_800DFBD0[*D_8004A7C4]->f10, D_800DFBD0[*D_8004A7C4]->f18);
    }
    if (D_800E83E0[*D_8004A7C4] == 1) {
        if ((D_800DFF50[*D_8004A7C4] == 0x10425) || (D_800DFF50[*D_8004A7C4] == 0x10424)) {
            D_800DFBD0[*D_8004A7C4]->p8->f30 = D_800DFBD0[*D_8004A7C4]->pC->f30;
            D_800DFBD0[*D_8004A7C4]->p4->f34 = D_800DFBD0[*D_8004A7C4]->pC->f34;
            D_800DFBD0[*D_8004A7C4]->p8->f38 = D_800DFBD0[*D_8004A7C4]->pC->f38;
            D_800DFBD0[*D_8004A7C4]->pC->f38 = 0.0f;
            D_800DFBD0[*D_8004A7C4]->pC->f30 = D_800DFBD0[*D_8004A7C4]->pC->f34 = D_800DFBD0[*D_8004A7C4]->pC->f38;
        }
        D_800DDC50[*D_8004A7C4] = 7;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB2D8);
    }
    D_801E3958(arg0);
}
