#include "common.h"

typedef struct { u8 pad[0x39]; s8 f39; u8 pad2[0x5E]; void *f98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern f32 D_800D6B10;
extern s32 D_800DDFD0[], D_800DDC50[], D_800E8920[], D_800E98E0[], D_800E9AA0[];
extern f32 D_800E64D0[], D_800E6A10[];
extern u8 D_801DAD44[];
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);
extern void func_801A3E80(s32);
void func_801E5098_ovl12(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->f98 = D_801DAD44;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->f39 = -1;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 360;
    func_800AA018(0x1055C);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    func_8000B6BC(D_800E9AA0[*D_8004A7C4]);
    D_800DDC50[*D_8004A7C4] = -1;
    func_801A3E80(arg0);
}
