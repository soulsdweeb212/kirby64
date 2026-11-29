#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8060[];
extern s32 D_800EBBE0[];
extern s32 D_8012E7FC;
extern f32 D_8022F74C;
void D_8021DFD0(void);
void D_8021E5DC(void);
extern u8 D_8021F0A4[];
s32 D_8021E2D0(s32, s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_80297404(s32 arg0) {
    f32 f;
    D_8021DFD0();
    f = D_8022F74C;
    D_800DEF90[*D_8004A7C4] = D_8021E5DC;
    D_800DF150[*D_8004A7C4] = D_8021F0A4;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006A, 0x1869F, 0x10);
    D_800E8060[*D_8004A7C4] = 0;
    D_800EBBE0[*D_8004A7C4] = D_8021E2D0(0, 1);
loop:
    if (D_800E8060[*D_8004A7C4] != 2) {
        func_8000B6BC(1);
        goto loop;
    }
    func_800AA018(0x203A4);
    func_8000B6BC(0x16);
    D_8012E7FC = 1;
    func_800AFA14();
}
