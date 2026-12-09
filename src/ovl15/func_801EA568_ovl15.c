#include "common.h"

typedef struct { char p0[0x30]; f32 a, b, c; } W;
typedef struct { char p0[4]; struct { char p[0x38]; f32 f38; } *u4; void *u8; struct { char p[0x20]; f32 f20; } *uC; char p1[8]; W *u18; W *u1C; } ENT;
typedef struct { char p[0x3A]; s8 s3A; char p2[5]; u8 b40; char p3[0x4B]; s32 u8C; s32 u90; s32 u94; } EN2;
s32 func_801A0244(s8);
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_801EB51C_ovl15(void);
void func_801EBA98_ovl15(void);
void func_801EF32C_ovl15(void *);
void func_801EF3B0_ovl15(s32, s32);
extern void func_801A3E80(void);
extern u32 *D_8004A7C4;
extern ENT *D_800DFBD0[];
extern EN2 *D_800E1B50[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9E20[], D_800E9FE0[], D_800EA1A0[], D_800E83E0[], D_800DE510[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[];
extern char D_801DA2F8[], D_801DA31C[];
extern f32 D_801F00C0, D_801F00C4, D_801F00C8, D_801F00CC;
extern f32 D_801EFCC0[][5];
#define I (*D_8004A7C4)
#define WRAP(X) \
    while (p70 < (X)) { (X) -= p70; } \
    while ((X) < p78) { (X) += p70; }
#define A18 (D_800DFBD0[I]->u18)
#define A1C (D_800DFBD0[I]->u1C)
void func_801EA568_ovl15(s32 arg0) {
    EN2 *e = D_800E1B50[I];
    f32 p70 = D_801F00C0, p74 = D_801F00C4, p78, p7c;
    A18->a -= p74;
    while (p70 < A18->a) { A18->a -= p70; }
    p78 = D_801F00C8;
    while (A18->a < p78) { A18->a += p70; }
    p7c = D_801F00CC;
    A18->b -= p7c;
    WRAP(A18->b)
    A18->c += p74;
    WRAP(A18->c)
    A1C->a += p74;
    WRAP(A1C->a)
    A1C->b -= p7c;
    WRAP(A1C->b)
    A1C->c -= p74;
    WRAP(A1C->c)
    if (D_800E98E0[I] > 0) D_800E98E0[I]--;
    if (D_800EA8A0[I] < 0.0f) D_800EA8A0[I] = 0.0f;
    D_800EAC20[I] -= D_801EFCC0[D_800EA1A0[I]][D_800E9E20[I]];
    if (D_800EAC20[I] < 0.0f) D_800EAC20[I] = 0.0f;
    if (D_800EAC20[I] < D_800EAA60[I]) D_800EAA60[I] = D_800EAC20[I];
    if (D_800EAA60[I] < 0.0f) D_800EAA60[I] = 0.0f;
    D_800DFBD0[I]->uC->f20 = -D_800EAA60[I];
    D_800DFBD0[I]->u4->f38 = D_800EA6E0[I];
    if (D_800E9FE0[I] != 0) {
        func_801EB51C_ovl15();
        func_801EBA98_ovl15();
        D_800E1B50[I]->u8C = (D_800E9AA0[I] == 1) ? (s32)D_801DA31C : (s32)D_801DA2F8;
        func_801EF32C_ovl15(D_800DFBD0[I]->u8);
        if (D_800E83E0[I] == 1 && e->s3A != -1) {
            s32 v = func_801A0244(e->s3A);
            if (v != -1) {
                func_801EF3B0_ovl15(v, e->s3A);
                D_800E83E0[I] = 0x12;
                func_800A7678(0xF4);
                e->u94 = 0;
                e->b40 = 1;
                func_800B1EC8(D_800DE510[I], func_801A3E80);
            }
        }
    }
}
