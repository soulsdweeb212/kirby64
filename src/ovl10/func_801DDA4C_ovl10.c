#include "common.h"

typedef struct { u8 pad[0x18]; s32 unk18; s32 unk1C; } Q;
typedef struct { u8 pad[0x94]; Q *unk94; } O;
extern s32 *D_8004A7C4;
extern s32 D_800E9E20[], D_800E9FE0[], D_800DDFD0[];
extern O *D_800E1B50[];
extern f32 D_800E2790[];
extern void func_800A7678(s32);
extern void func_800FD570(s32, s32, f32, f32, f32);
extern void func_800BB468(s32, s32);
extern void func_8019F1EC(void);
extern void func_800AA018(s32);
extern void func_800AA864(s32, s32);
extern void D_801BC794(s32);
extern void func_800AFA14(void);
void func_801DDA4C_ovl10(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 8;
    if (o->unk94->unk1C != 0x80000000) {
        func_800A7678(o->unk94->unk1C);
    }
    func_800FD570(0, o->unk94->unk18, 0.0f, D_800E2790[*D_8004A7C4] + 100.0f, 0.0f);
    func_800BB468(3, 0);
    func_8019F1EC();
    func_800AA018(0x103F6);
    func_800AA864(0x103F5, 1);
    func_800AA018(0x103F8);
    func_800AA864(0x103F7, 3);
    func_800AA018(0x103FA);
    func_800AA018(0x103F9);
    D_801BC794(0);
    func_800AFA14();
}
