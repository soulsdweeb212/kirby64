#include "common.h"

typedef struct { s32 unk0; u8 pad[0x1C]; } S_20;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
extern s32 D_8012E860;
extern f32 D_801968D8[];
extern S_20 D_80197DDC[];
extern S_20 D_80198540[];
extern s32 D_80191C00;
extern s32 D_801953F4;
extern s32 D_801954F4;
extern s32 D_80198700;

void func_800B1900(u16);
s32 func_80152070_ovl5(void *, void *, u8, f32);
void func_80155D50_ovl5(S_20 *, s32 *, s32, void *);
void *func_8016854C_ovl5(void *, s32, f32);

void func_801657BC_ovl5(s32 arg0) {
    f32 v;

    if (D_8012E860 != 0) {
        v = D_801968D8[D_800E98E0[*D_8004A7C4]];
        if (v != 0.0f) {
            D_800E41D0[*D_8004A7C4] = 0;
            func_8016854C_ovl5(&D_80191C00, 0, D_801968D8[D_800E98E0[*D_8004A7C4]]);
            D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
            func_80152070_ovl5(&D_801953F4, &D_80198700, 0x10, D_801968D8[D_800E98E0[*D_8004A7C4]]);
            func_80155D50_ovl5(&D_80198540[*D_8004A7C4 - 60], &D_801954F4, 0, (void *)*D_8004A7C4);
        } else {
            D_80197DDC[*D_8004A7C4].unk0 = 0;
        }
    } else {
        func_800B1900(*D_8004A7C4);
    }
}
