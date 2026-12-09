#include "common.h"

typedef struct {
    u8 pad0[0x8C];
    void *unk8C;
    u8 pad90[8];
    void *unk98;
} S_E1B50;

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800D70D8[];
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern S_E1B50 *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EBBE0[];
extern u8 D_801D9438[];
extern u8 D_801DAEF4[];
extern void func_800B7560(void);
extern void func_8000B6BC(s32);
extern void func_800B33F4(void);

void func_801DEAE0_ovl15(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D9438;
    D_800E1B50[*D_8004A7C4]->unk98 = D_801DAEF4;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800E98E0[D_800EBBE0[*D_8004A7C4]] = 1;
    D_800E5F90[*D_8004A7C4] = D_800D7098[15];
    D_800E6BD0[*D_8004A7C4] = D_800D70D8[15];
    D_800E25D0[*D_8004A7C4] = D_800D70D8[12];
    D_800E2790[*D_8004A7C4] = D_800D70D8[13];
    D_800E2950[*D_8004A7C4] = D_800D70D8[14];
    if (D_800E7B20[*D_8004A7C4] <= 0.0f || D_800D7098[3] <= 0 || D_800D7098[6] == 1) {
        func_8000B6BC(30);
        D_800DDC50[*D_8004A7C4] = 0x22;
    } else {
        func_8000B6BC(30);
        D_800DDC50[*D_8004A7C4] = 2;
    }
}
