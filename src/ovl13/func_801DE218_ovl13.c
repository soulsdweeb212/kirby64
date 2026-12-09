#include "common.h"

typedef struct { u8 pad[0x10]; s32 unk10; } In;
typedef struct { u8 pad[0x3C]; In *unk3C; } A;
extern s32 *D_8004A7C4;
extern s32 D_800D7154;
extern void *D_800DF150[];
extern s32 D_800DFF50[], D_800E9E20[], D_800EA1A0[];
extern u8 D_801DE484[];
extern void func_800AF314(void);
extern void D_801DF580(f32);
extern void D_8019F1EC(void);
extern void func_800A7678(s32);
extern void func_800FD570(s32, s32, f32, f32, f32);
extern void func_800FB914(s32);
extern void func_800BB468(s32, s32);
extern void func_8000B6BC(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AA018(s32);
extern void func_800AA608(s32, s32, f32, s32, f32);
extern void func_800A9F98(s32, f32);
extern void D_801BC794(s32);
extern void func_800AF27C(void);
extern void func_800AF408(void);
extern void func_800AFBB4(s32, s32 *);
extern void func_800AFA14(void);

void func_801DE218_ovl13(A *arg0) {
    D_800DF150[*D_8004A7C4] = D_801DE484;
    func_800AF314();
    if (D_800DFF50[*D_8004A7C4] == 0x1044E) {
        D_801DF580(0.0f);
    }
    D_800D7154 = 0;
    D_8019F1EC();
    func_800A7678(0x1E6);
    func_800FD570(0, 2, 0, 160.0f, 0.0f);
    func_800FB914(4);
    func_800BB468(3, 0);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    func_8000B6BC(0x1E);
    func_800AECC0(1.0f);
    func_800AED20(1.0f);
    func_800AA018(0x10448);
    func_800AA608(arg0->unk3C->unk10, 0x10447, 10.0f, 0x1006C, 10.0f);
    func_800A9F98(0x10447, 10.0f);
    D_800EA1A0[*D_8004A7C4] = 2;
    func_8000B6BC(10);
    D_800EA1A0[*D_8004A7C4] = 3;
    func_8000B6BC(10);
    D_800EA1A0[*D_8004A7C4] = 4;
    func_8000B6BC(10);
    D_800EA1A0[*D_8004A7C4] = 5;
    func_8000B6BC(10);
    D_800EA1A0[*D_8004A7C4] = 6;
    func_8000B6BC(10);
    D_800EA1A0[*D_8004A7C4] = 7;
    D_801BC794(3);
    func_800AF27C();
    func_800AF408();
    func_800FB914(0);
    func_800AFBB4(0, D_8004A7C4);
    func_800AFA14();
}
