#include "common.h"

void D_8021E184(void);
s32 D_8021E2D0(s32, s32);
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern s32 D_800D6F18[];
extern void *D_800DF310[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern u8 D_80221108[];
extern f32 D_8022F778;

void func_80220F8C(s32 arg0) {
    f32 f;

    D_8021E184();
    D_800E98E0[*D_8004A7C4] = 0;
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
    D_8021E2D0(5, 3);
    f = D_8022F778;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006F, 0x1869F, 0x10);
    func_801230E8(0x203D1, 0x203D2, 0);
    D_800DF310[*D_8004A7C4] = D_80221108;
    func_800AF27C();
    func_801230E8(0x203D3, 0x203D4, 0);
    func_800AFA14();
}
