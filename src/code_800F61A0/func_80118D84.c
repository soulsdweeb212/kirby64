#include "common.h"

extern s32 D_800BE508;
extern u8 D_800D6E20[];
extern s32 D_800DE350[];
extern void *D_8004A7C4;
typedef struct { char p[0x4C]; struct { char q[3]; u8 k; } *a4c; } Arg;
void func_80008DA8(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80115618(void *, s32);
void func_8011572C(void *, s32);
void func_8011890C(void *, s32);

void func_80118D84(Arg *a, s32 b) {
    void *sp;
    if (D_800D6E20[D_800BE508] != 0) {
        sp = (void *)D_800DE350[a->a4c->k];
        func_8011572C(a, b);
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = sp;
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = a;
    } else {
        func_80115618(a, b);
        func_8011890C(a, b);
    }
    func_80008DA8(0);
}
