#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern s32 D_8015A560, D_8015A56C, D_8015A670, D_8015A690, D_8015A694, D_8015A69C, D_8015A6A0;
extern s32 *D_8015A3B4[];
extern s32 *D_8015A564;
extern s32 D_8004A3F8[];
void func_8000AAE0(void);
void func_80153064_ovl4(void);
void func_800AC610(void);
void func_80154E58(void);
void func_8015166C_ovl4(void);
void func_80153040_ovl4(void);
s32 func_80154690_ovl4(void);
s32 func_80154A40_ovl4(void);
void func_800AE048(s32);
void func_800AE0F0(void);
void func_800A6E64(void);
void func_801512F0_ovl4(void);
void func_800A8724(s32);
void func_801513C8_ovl4(void);
void func_80154748_ovl4(void);
void func_80154938_ovl4(void);

void func_80190D48(void);

void func_80190D78(s32 a);

void func_80190CE0(Gfx **g);

void func_80154B14_ovl4(void) {
    D_8015A694 = 0;
    D_8015A690 = 0;
    D_8015A69C = 0;
    D_8015A6A0 = 0;
    func_80153040_ovl4();
    func_80154690_ovl4();
    func_800AE048(func_80154A40_ovl4());
    func_800AE0F0();
    func_800A6E64();
    func_801512F0_ovl4();
    func_800A8724(1);
    func_801513C8_ovl4();
    func_80154748_ovl4();
    func_80154938_ovl4();
}
