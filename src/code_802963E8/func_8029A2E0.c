#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern void *D_800DF310[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u32 D_800E8060[];
extern s32 D_8012E7C0[];
extern u8 D_80221FC8[];
extern u8 D_80222038[];
extern f32 D_8022F7A4;
void D_8021DFD0(void);
s32 D_8021E2D0(s32, s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFBB4(s32, s32 *);
void func_800B1900(u16);
void func_800F753C(void);

void func_8029A2E0(s32 arg0) {
    f32 f;
    D_8021DFD0();
    f = D_8022F7A4;
    D_800DF150[*D_8004A7C4] = D_80222038;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006C, 0x1869F, 0x10);
    D_800E8060[*D_8004A7C4] = 0;
    func_800AA018(0x203C1);
    while (D_800E8060[*D_8004A7C4] != 1) {
        func_8000B6BC(1);
    }
    D_8021E2D0(7, 1);
    func_800AA018(0x203C0);
    D_800DF310[*D_8004A7C4] = D_80221FC8;
    func_800AF27C();
    func_800F753C();
    func_800AFBB4(0, D_8004A7C4);
    while (D_8012E7C0[0xC] == 0) {
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
