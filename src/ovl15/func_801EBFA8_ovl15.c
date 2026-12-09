#include "common.h"

typedef struct { s32 f0, f4, f8, fC, f10; } S5;
typedef struct { u8 pad[0x40]; u8 b40; u8 pad41[0x4B]; s32 f8C; } Ent;
extern s32 *D_8004A7C4;
extern S5 D_800D7098;
extern Ent *D_800E1B50[];
extern s32 D_800DEF90[], D_800DF150[], D_800E0D50[], D_800E8920[], D_800E98E0[];
extern f32 D_800D6B10, D_800E17D0[], D_800E9020[];
extern s32 D_801DA364, D_801EC1D8;
extern void func_800B7560(void);
extern void D_801A3280(void);
extern void func_800B33F4(void);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);
extern void func_8000B6BC(s32);
extern void func_801A3E80(s32);

void func_801EBFA8_ovl15(s32 arg0) {
    Ent *sp24;

    sp24 = D_800E1B50[*D_8004A7C4];
    D_801A3280();
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)&D_801EC1D8;
    D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801DA364;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9864(0x100B9, 0x23, 0x10);
    func_800AA018(0x105BE);
    func_800AA154(0x105BD);
    D_800E98E0[*D_8004A7C4] = 1;
    while (D_800D7098.f10 != 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800AA018(0x105C0);
    func_800AA154(0x105BF);
    sp24->b40 = 1;
    func_801A3E80(arg0);
}
