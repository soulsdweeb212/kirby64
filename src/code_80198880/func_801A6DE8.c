#include "common.h"

typedef struct { u8 pad[0x48]; s32 unk48; } Arg;
typedef struct { u8 pad[0x34]; s32 unk34; } O;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DF310[];
extern O *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern void func_800A22D4(u16 *);
extern void func_800A2300(Arg *);
extern void func_800A7678(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800FD570(s32, s32, f32, f32, f32);
extern void func_8019B7D8(Arg *);
extern void func_801A41D4(Arg *);

/* NOTE: 0.1f stands in for the constant at D_801CE014, which is 0.0 in the ROM. The code matches, the value doesn't
 * (tools/check_rodata.py lists it). IDO never stores a 0.0 literal as data, and reading D_801CE014 as a variable
 * (extern, static, const, or into a local) changes the code, so the original C is still unknown. */
void func_801A6DE8(Arg *arg0) {
    O *o = D_800E1B50[*D_8004A7C4];

    func_8019B7D8(arg0);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 0.1f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] =
        D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 0.1f;
    arg0->unk48 = 0;
    D_800DF310[*D_8004A7C4] = 0;
    if (o->unk34 != 0) {
        func_800A22D4((u16 *)o->unk34);
    }
    func_800A2300(arg0);
    o->unk34 = 0;
    func_800FD570(0, 6, 0.0f, 0.0f, 0.0f);
    func_800A7678(0x92);
    func_801A41D4(arg0);
}
