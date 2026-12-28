#include "common.h"

typedef struct {
    u16 unk0;
    u8 pad2[0x56];
} Struct80197BF0;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800E0650[];
extern s32 D_800E0D50[];
extern f32 D_800E10D0[];
extern f32 D_800E1290[];
extern f32 D_800E1450[];
extern s32 D_800E83E0[];
extern s32 D_800E8760[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);

extern s32 D_801966F0;
extern Struct80197BF0 D_80197BF0[];

void func_8015AC90_ovl5(s32 arg0) {
    s32 *id = D_8004A7C4;
    u16 *p;

    D_800E0650[*id] = NULL;
    p = &D_80197BF0[*id - 4].unk0;
    *p = (*p & 7) | 0x7FF8;
    D_800E10D0[*id] = D_800E10D0[D_800E0D50[*id]];
    D_800E1290[*id] = D_800E1290[D_800E0D50[*id]];
    D_800E1450[*id] = D_800E1450[D_800E0D50[*id]];
    D_800E8920[*id] = 0;
    D_800E8760[*id] = 0;
    D_800E83E0[*id] = D_800E8760[*id];
    func_800A447C(D_800DDC50[*id], 0xC, &D_801966F0);
}
