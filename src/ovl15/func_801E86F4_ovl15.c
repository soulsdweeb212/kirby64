#include "common.h"

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} Rot;
typedef struct {
    u8 pad0[0x3A];
    s8 unk3A;
    u8 pad3B[5];
    u8 unk40;
    u8 pad41[0x4B];
    void *unk8C;
    u8 pad90[4];
    s32 unk94;
} Ent;

void func_800A7678(s32);
void func_800B1EC8(s32, void *);
s32 func_800B2340(f32 *, s32, s32);
void func_80198880(void *);
s32 func_801A0244(s32);
void func_801A3E80(void);
void func_801EF1A4_ovl15(s32);
s32 func_801A03B4(void);
void func_801EF3B0_ovl15(s32, s32);
extern u32 *D_8004A7C4;
extern s32 D_800D70D0;
extern s32 D_800DE510[];
extern Rot **D_800DFBD0[];
extern s32 D_800E0D50[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7880[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern char D_801D7D58[];
extern char D_801D7D9C[];
extern u8 D_801DA2B0[];
extern s32 D_801EFC6C[];
extern const f32 D_801F00A0;
extern const f32 D_801F00A4;
extern const f32 D_801F00A8;
extern const f32 D_801F00AC;
extern const f32 D_801F00B0;
extern const f32 D_801F00B4;
extern const f32 D_801F00B8;
extern const f32 D_801F00BC;

void func_801E86F4_ovl15(s32 arg0) {
    Ent *e;
    f32 pos[3];
    f32 lim;
    f32 lo;

    e = D_800E1B50[*D_8004A7C4];
    switch (D_800E7880[*D_8004A7C4]) {
        case 0:
            func_80198880(D_801D7D58);
            lim = D_801F00A0;
            D_800DFBD0[*D_8004A7C4][1]->unk30 += D_801F00A4;
            while (D_800DFBD0[*D_8004A7C4][1]->unk30 > lim) {
                D_800DFBD0[*D_8004A7C4][1]->unk30 -= lim;
            }
            lo = D_801F00A8;
            while (D_800DFBD0[*D_8004A7C4][1]->unk30 < lo) {
                D_800DFBD0[*D_8004A7C4][1]->unk30 += lim;
            }
            D_800DFBD0[*D_8004A7C4][1]->unk38 += D_801F00AC;
            while (D_800DFBD0[*D_8004A7C4][1]->unk38 > lim) {
                D_800DFBD0[*D_8004A7C4][1]->unk38 -= lim;
            }
            while (D_800DFBD0[*D_8004A7C4][1]->unk38 < lo) {
                D_800DFBD0[*D_8004A7C4][1]->unk38 += lim;
            }
            break;
        case 1:
            func_80198880(D_801D7D9C);
            lim = D_801F00B0;
            D_800DFBD0[*D_8004A7C4][1]->unk30 += D_801F00B4;
            while (D_800DFBD0[*D_8004A7C4][1]->unk30 > lim) {
                D_800DFBD0[*D_8004A7C4][1]->unk30 -= lim;
            }
            lo = D_801F00B8;
            while (D_800DFBD0[*D_8004A7C4][1]->unk30 < lo) {
                D_800DFBD0[*D_8004A7C4][1]->unk30 += lim;
            }
            D_800DFBD0[*D_8004A7C4][1]->unk38 += D_801F00BC;
            while (D_800DFBD0[*D_8004A7C4][1]->unk38 > lim) {
                D_800DFBD0[*D_8004A7C4][1]->unk38 -= lim;
            }
            while (D_800DFBD0[*D_8004A7C4][1]->unk38 < lo) {
                D_800DFBD0[*D_8004A7C4][1]->unk38 += lim;
            }
            break;
    }
    func_800B2340(pos, (s32)D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_801EFC6C[D_800E9C60[*D_8004A7C4]]], D_800E0D50[*D_8004A7C4]);
    D_800E25D0[*D_8004A7C4] = pos[0];
    D_800E2790[*D_8004A7C4] = pos[1];
    D_800E2950[*D_8004A7C4] = pos[2];
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801EF1A4_ovl15(10);
        D_800E1B50[*D_8004A7C4]->unk8C = D_801DA2B0;
        func_801A03B4();
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800D70D0 = 1;
        }
        if (D_800E83E0[*D_8004A7C4] == 1 && e->unk3A != -1) {
            arg0 = func_801A0244(e->unk3A);
            if (arg0 != -1) {
                func_801EF3B0_ovl15(arg0, e->unk3A);
                D_800E83E0[*D_8004A7C4] = 0x12;
                func_800A7678(0xF4);
                e->unk94 = 0;
                e->unk40 = 1;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
            }
        }
    }
}
