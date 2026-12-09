#include "common.h"

typedef struct { u8 pad[0x20]; f32 f20; } In20;
typedef struct { u8 pad[0x38]; f32 f38; } In38;
typedef struct { s32 pad0; In38 *p4; s32 p8; In20 *pC; } Ob;
typedef struct { u8 pad[0x8C]; s32 f8C; } Ent;
extern s32 *D_8004A7C4;
extern s32 D_800D70A8, D_800DDC50[], D_800DE510[], D_800E98E0[], D_800E9AA0[], D_800E9E20[], D_800EA1A0[];
extern Ob *D_800DFBD0[];
extern Ent *D_800E1B50[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[];
extern f32 D_801EFCC0[][5];
extern s32 D_801DA31C, D_801DA2F8;
extern void D_801E8D58(void);
extern void D_801EF32C(s32);
extern void D_801EB29C(void);
extern s32 D_801EB78C(void);
extern void func_800B1EC8(s32, void *);

void func_801EA070_ovl15(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    if (D_800EA8A0[*D_8004A7C4] < 0.0f) {
        D_800EA8A0[*D_8004A7C4] = 0.0f;
    }
    D_800EAC20[*D_8004A7C4] -= D_801EFCC0[D_800EA1A0[*D_8004A7C4]][D_800E9E20[*D_8004A7C4]];
    if (D_800EAC20[*D_8004A7C4] < 0.0f) {
        D_800EAC20[*D_8004A7C4] = 0.0f;
    }
    if (D_800EAC20[*D_8004A7C4] < D_800EAA60[*D_8004A7C4]) {
        D_800EAA60[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    }
    if (D_800EAA60[*D_8004A7C4] < 0.0f) {
        D_800EAA60[*D_8004A7C4] = 0.0f;
    }
    D_800DFBD0[*D_8004A7C4]->pC->f20 = -D_800EAA60[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->p4->f38 = D_800EA6E0[*D_8004A7C4];
    if (D_800D70A8 != 0) {
        D_801EB29C();
        if (D_801EB78C() != 0) {
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_801E8D58);
        }
        D_800E1B50[*D_8004A7C4]->f8C = (D_800E9AA0[*D_8004A7C4] == 1) ? (s32)&D_801DA31C : (s32)&D_801DA2F8;
        D_801EF32C(D_800DFBD0[*D_8004A7C4]->p8);
        return;
    }
    D_800DDC50[*D_8004A7C4] = 4;
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_801E8D58);
}
