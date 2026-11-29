#include "common.h"

typedef struct Obj801DCDD4 { u8 pad[0x8C]; void *f8C; u8 pad2[0x8]; void *f98; } Obj801DCDD4;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Obj801DCDD4 *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern u8 D_801F39F4[];
extern u8 D_801F4094[];
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AF27C(void);
extern void func_800B33F4(void);
extern void func_800BC1FC(s32);

void func_801DCDD4(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E1B50[*D_8004A7C4]->f8C = D_801F39F4;
    D_800E1B50[*D_8004A7C4]->f98 = D_801F4094;
    D_800E8920[*D_8004A7C4] = 1;
    func_800B33F4();
    func_800AA018(0x102E1);
    func_800AA018(0x102E0);
    func_8000B6BC(0x1E);
    func_800BC1FC(D_800E7B20[*D_8004A7C4]);
    func_8000B6BC(0x30);
    func_800AF27C();
    D_800E98E0[*D_8004A7C4] = -1;
    D_800E9AA0[*D_8004A7C4] = -1;
    D_800EA360[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 2;
}
