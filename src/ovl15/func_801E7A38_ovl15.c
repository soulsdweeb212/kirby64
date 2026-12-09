#include "common.h"

typedef struct { u8 pad[0x8C]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern f32 D_800D6E5C, D_800E7B20[];
extern s32 D_800D7098, D_800D7154, D_800DEC10[], D_800DEF90[], D_800DF150[], D_800E25D0[], D_800E2790[], D_800E2950[], D_800E98E0[], D_800EBBE0[];
extern O *D_800E1B50[];
extern u8 D_801D9480[];
extern void func_800AFBB4(s32, s32 *);
extern void func_800B4924(void);
extern void func_800B1434(void);
extern void func_800B1F68(s32, void *);
extern void func_800B33F4(void);
extern void func_8019F1EC(void);
extern void func_800BC11C(f32);
extern void func_800A7678(s32);
extern void func_800BB468(s32, s32);
extern void func_800FD754(s32, s32, s32, s32);
extern void func_801DB528_ovl15(s32);
extern void func_8019BB58(void);
extern void func_800AFA14(void);
void func_801E7A38_ovl15(s32 arg0) {
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B4924;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D9480;
    func_800B33F4();
    func_8019F1EC();
    if (D_800D6E5C != 0.0f) {
        func_800BC11C(D_800E7B20[*D_8004A7C4]);
    }
    func_800A7678(0x1B8);
    func_800BB468(3, 0);
    func_800FD754(2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_801DB528_ovl15(arg0);
    D_800D7154 = 0;
    D_800E98E0[D_800EBBE0[*D_8004A7C4]] = 4;
    D_800D7098 = 2;
    func_8019BB58();
    func_800AFA14();
}
