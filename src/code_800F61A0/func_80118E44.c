#include "common.h"

typedef struct { char p[0x4C]; struct { char p[3]; u8 f3; } *f4C; } Arg;
extern Arg *D_8004A7C4;
extern s32 D_800BE508;
extern f32 D_800D6B10;
extern s32 D_800D6E18;
extern u8 D_800D6E20[];
extern Arg *D_800DE350[];
extern void func_80008DA8(s32);
extern void func_8000B6BC(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_80115618(Arg *);
extern void func_8011890C(Arg *, s32);

void func_80118E44(Arg *arg0, s32 arg1) {
    Arg *t;
    func_80115618(arg0);
    if (D_800D6E20[D_800BE508] != 0) {
        t = D_800DE350[arg0->f4C->f3];
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = t;
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = arg0;
    } else {
        func_8011890C(arg0, arg1);
        while (D_800D6E18 == 0) {
            func_8000B6BC(1);
        }
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_8004A7C4 = D_800DE350[arg0->f4C->f3];
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_8004A7C4 = arg0;
    }
    func_80008DA8(0);
}
