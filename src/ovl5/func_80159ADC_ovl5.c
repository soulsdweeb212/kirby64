#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800BE4FC;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE52C;
extern s32 D_800BE530;
extern s32 D_800BE534;
extern s32 D_800BE538;
extern s32 D_800E8760[];
extern u8 D_8012E7C0[];
extern s32 D_8012E944;
void func_800FF200(s32);
s32 func_80153984_ovl5(void);

void func_80159ADC_ovl5(s32 arg0) {
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) == 0) {
        func_80153984_ovl5();
    }
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) {
        D_800BE52C = D_800BE500;
        D_800BE530 = D_800BE504;
        D_800BE534 = D_800BE508 + 1;
        D_800BE538 = 0;
        D_800BE4FC = 1;
        D_800BE4F8 = 2;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
        D_800E8760[*D_8004A7C4] = 0;
    }
    func_800FF200(D_8012E944);
}
