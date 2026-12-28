#include "common.h"
typedef struct {
    u8 p0[4];
    u8 b4;
    u8 p5[8];
    s8 bD;
    u8 pE[0x86];
    s32 f94[3];
    u8 pA0[8];
    u32 fA8;
    s32 fAC;
    u8 fB0, fB1;
    s16 fB2;
} G;
extern G D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800E8060[], D_800E0650[], D_800E0D50[], D_800E8E60[], D_800E8220[];
extern u8 D_800E76C0[], D_800E7730[], D_800E7880[];
extern s16 D_800E77A0[];
extern u8 D_800D7058[];
extern s32 D_800DE510[];
extern char D_80128D70[], D_80128D98[]; extern u8 D_801AC4EC[];
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800A4270(char *, ...);
extern void func_800B1EC8(s32, void *);

s32 func_8011CCB8(void) {
    s32 sub;
    s32 idx;
    s32 flag;
    s32 ac;

    flag = 0;
    D_8012E7C0.fA8 |= 0xFF000000;
    sub = (D_8012E7C0.fA8 >> 8) & 0xFF;
    switch ((D_8012E7C0.fA8 >> 16) & 0xFF) {
        case 0:
            if (D_8012E7C0.fAC == 1) {
                switch ((D_8012E7C0.fA8 >> 8) & 0xFF) {
                    case 0xB:
                    case 0x19:
                    case 0x1D:
                    case 0x20:
                    case 0x24:
                        D_8012E7C0.fA8 = 0;
                        D_8012E7C0.fAC = 0;
                        D_8012E7C0.b4 = 0;
                        return 0;
                }
            }
            idx = func_800AEC08(0x17, 0xE, 0x1E);
            break;
        case 4:
            idx = func_800AEC08(0x1A, 0xE, 0x1E);
            break;
        case 6:
            idx = func_800AEC08(0x1F, 0xE, 0x1E);
            if (sub == 0) {
                flag = 1;
            }
            break;
        case 1:
        case 2:
        case 3:
        case 5:
        default:
            func_800A4270(D_80128D70, D_8012E7C0.fA8);
            while (1) {}
    }
    switch (ac = D_8012E7C0.fAC) {
        case 0:
            D_8012E7C0.fB0 = D_8012E7C0.fB1 = D_8012E7C0.fB2 = 0;
            D_800E8060[*D_8004A7C4] = -2;
            D_8012E7C0.bD = -1;
            break;
        case 1:
            D_8012E7C0.f94[0] = D_8012E7C0.f94[1] = D_8012E7C0.f94[2] = 0;
            D_8012E7C0.bD = 2;
            break;
        default:
            func_800A4270(D_80128D98, D_8012E7C0.fAC);
            while (1) {}
    }
    if (flag) {
        D_800E0650[idx] = (s32)D_800D7058;
    }
    D_800E0D50[idx] = *D_8004A7C4;
    D_800E8E60[idx] = 1;
    D_800E76C0[idx] = (D_8012E7C0.fA8 >> 24) & 0xFF;
    D_800E7730[idx] = (D_8012E7C0.fA8 >> 16) & 0xFF;
    D_800E77A0[idx] = (u8)((D_8012E7C0.fA8 >> 8) & 0xFF);
    D_800E7880[idx] = 0xFF;
    D_800E8220[idx] = D_8012E7C0.fAC;
    func_800B1EC8(D_800DE510[idx], D_801AC4EC);
    return idx;
}
