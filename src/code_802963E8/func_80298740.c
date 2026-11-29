#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern s32 D_800D6F18[];
extern s32 D_800D71F8;
extern void *D_800DF150[];
extern void *D_800E0650[];
extern f32 D_800E25D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EC2E0[];
extern u8 D_8022045C[];
extern u8 D_8022FAB8[];
void D_8021E184(void);
s32 D_8021E2D0(s32, s32);
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);

void func_80298740(s32 arg0) {
    D_8021E184();
    D_800E0650[*D_8004A7C4] = D_8022FAB8;
    D_800DF150[*D_8004A7C4] = D_8022045C;
    if (D_800D6E64 == 0) {
        D_800D6F18[0] = func_80018A44(7);
        do {
            D_800D6F18[1] = func_80018A44(7);
        } while (D_800D6F18[0] == D_800D6F18[1]);
        do {
            D_800D6F18[2] = func_80018A44(7);
        } while (D_800D6F18[0] == D_800D6F18[2] || D_800D6F18[1] == D_800D6F18[2]);
        D_800D6E64 = 1;
    }
    D_800D71F8 = D_8021E2D0(3, 2);
    D_800EC2E0[D_800D71F8] = 0;
    D_800D71F8 = D_8021E2D0(3, 2);
    D_800EC2E0[D_800D71F8] = 1;
    D_800D71F8 = D_8021E2D0(3, 2);
    D_800EC2E0[D_800D71F8] = 2;
    D_800E25D0[*D_8004A7C4] = 140.0f;
    D_800E4550[*D_8004A7C4] = 0.1f; /* placeholder: real value is rodata D_8022F770 */
    D_800E4710[*D_8004A7C4] = 0.1f;
    D_800E48D0[*D_8004A7C4] = 0.1f;
    func_800A9864(0x2006F, 0x27, 0x10);
    func_801230E8(0x203D5, 0x203D6, 1);
    func_800AFA14();
}
