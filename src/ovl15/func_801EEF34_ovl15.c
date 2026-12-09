#include "common.h"

typedef struct { u8 pad[0x40]; u8 f40; } O;
typedef struct { u8 pad[0x10]; s32 f10; } S7098;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern S7098 D_800D7098;
extern void *D_800DEF90[], *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E8920[];
extern void func_800B7560(void);
extern u8 func_801EEFCC[];
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A7F74(s32, s32, s32, f32, f32, f32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);
extern void func_801A3E80(s32);
void func_801EEF34_ovl15(s32 arg0) {
    O *o;

    o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = &func_801EEFCC[0xB4];
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x1049D);
    func_800AA018(0x1049C);
    while (D_800D7098.f10 != 0) {
        func_8000B6BC(1);
    }
    func_800A7F74(6, 2, 0x17, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800A7678(0x1CD);
    o->f40 = 1;
    func_801A3E80(arg0);
}
