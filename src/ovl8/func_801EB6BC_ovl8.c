#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EBBE0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

extern s32 D_801C8784;
extern s32 D_801C87CC;
extern s32 D_8021C0A4[];

void func_801EB6BC_ovl8(void *arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8784;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x100DF);
    func_8000B6BC(4);
    func_800A7678(0xA2);
    func_8000B6BC(5);
    func_800A7678(0xA2);
    func_8000B6BC(0x1B);
    func_800A7678(0x9E);
    func_800A8100(3, 2, D_8021C0A4[D_800E7880[*D_8004A7C4]], (*(s32 *)((u8 *)(arg0) + 0x3C)));
    while (D_800E98E0[D_800EBBE0[*D_8004A7C4]] == 0) {
        func_8000B6BC(1);
    }
    D_800E9FE0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C87CC;
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 5;
}
