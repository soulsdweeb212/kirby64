#include "common.h"

typedef struct { u8 pad[8]; f32 unk8; } P;
typedef struct { u8 pad[0x48]; void *unk48; u8 pad4C[0x84 - 0x4C]; P *unk84; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E2790[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern void func_8010B480(void);
s32 func_8010D42C(P *arg0, f32 arg1);
void func_801A0D50(void *);
void func_80211984_ovl8(s32);
void func_80211B1C_ovl8(void);

void func_802119F8_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    P *p = o->unk84;

    D_800DF150[*D_8004A7C4] = func_80211B1C_ovl8;
    func_801A0D50(func_80211984_ovl8);
    if (D_800E7880[*D_8004A7C4] == 0) {
        o->unk48 = NULL;
        D_800E98E0[*D_8004A7C4] = 1;
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        o->unk48 = func_8010B480;
        func_8010D42C(p, 25.0f);
        D_800E2790[*D_8004A7C4] = p->unk8;
        D_800DDC50[*D_8004A7C4] = 3;
    }
    func_80211984_ovl8(arg0);
}
