#include "common.h"

typedef struct { u8 pad[0x1C]; f32 f1C; f32 f20; } Q;
typedef struct { void *p0; u8 pad4[8]; Q *pC; u8 pad10[4]; Q *p14; u8 pad18[4]; Q *p1C; u8 pad20[4]; Q *p24; } P;
typedef struct { u8 pad[0x8C]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern P *D_800DFBD0[];
extern O *D_800E1B50[];
extern s32 D_800E8920[];
extern u8 D_801D9558[], D_801D95C4[], D_801D9678[], D_801D969C[];
extern void D_801DFDCC(s32);
extern void D_801DFEC8(void);
extern void D_801E06AC(void);
extern void D_801E07A8(void);
extern void D_801DB400(void);
extern void D_801DC314(s32, s32, s32);
extern void D_801DC6E4(void *, void *);
extern void D_801DC83C(void *, void *);

void func_801E1C1C_ovl15(s32 arg0) {
    s32 *pa = &arg0;
    D_801DFDCC(*pa);
    D_801DFEC8();
    D_801E06AC();
    D_801E07A8();
    D_800E8920[*D_8004A7C4] = 0;
    D_801DB400();
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D9558;
    D_801DC314(0, 0, 0);
    if (10.0f < D_800DFBD0[*D_8004A7C4]->p14->f20 ||
        10.0f < D_800DFBD0[*D_8004A7C4]->p1C->f1C ||
        D_800DFBD0[*D_8004A7C4]->p24->f20 < -10.0f ||
        D_800DFBD0[*D_8004A7C4]->pC->f1C < -10.0f) {
        D_800E1B50[*D_8004A7C4]->unk8C = D_801D95C4;
        D_801DC6E4(D_800DFBD0[*D_8004A7C4]->p0, D_800DFBD0[*D_8004A7C4]->p0);
        switch (D_800D70A0) {
        case 0:
            D_800E1B50[*D_8004A7C4]->unk8C = D_801D9678;
            D_801DC83C(D_800DFBD0[*D_8004A7C4]->p14, D_800DFBD0[*D_8004A7C4]->p24);
            break;
        case 2:
            D_800E1B50[*D_8004A7C4]->unk8C = D_801D9678;
            D_801DC83C(D_800DFBD0[*D_8004A7C4]->p14, D_800DFBD0[*D_8004A7C4]->p24);
        case 1:
            D_800E1B50[*D_8004A7C4]->unk8C = D_801D969C;
            D_801DC83C(D_800DFBD0[*D_8004A7C4]->p1C, D_800DFBD0[*D_8004A7C4]->pC);
            break;
        }
    }
}
