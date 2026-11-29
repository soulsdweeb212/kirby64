#include "common.h"

extern s32 D_800BE508;
extern f32 D_800D6B10;
extern s32 D_800D6E18;
extern u8 D_800D6E20[];
extern s32 D_800DE350[];
extern void *D_8004A7C4;
typedef struct { char p[0x4C]; struct { char q[3]; u8 k; } *a4c; } Arg;
void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80115578();
void func_80115618(void *);
void func_8011572C();
void func_80118760(s32);
void func_80118A60(s32);
void func_80118B60(s32, s32);
void func_8011884C(s32);
void func_8011890C(void *, s32);

void func_80118C88(void) {
    func_80118B60(0, 0x1E);
}

void func_80118CC8(s32 a) {
    if (D_800D6E20[D_800BE508] != 0) {
        func_80118A60(0x1E);
    } else {
        func_80115578(a);
        func_80118760(a);
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        if (D_800D6E18 == 0) {
            do {
                func_8000B6BC(1);
            } while (D_800D6E18 == 0);
        }
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
    }
    func_80008DA8(0);
}

void func_80118BC8(s32 a, s32 b) {
    func_80115578();
    func_80118760(a);
    if (D_800D6E20[D_800BE508] != 0) {
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
    } else {
        func_8011884C(b);
        if (D_800D6E18 == 0) {
            do {
                func_8000B6BC(1);
            } while (D_800D6E18 == 0);
        }
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
    }
    func_80008DA8(0);
}

void func_80118D84(Arg *a, s32 b) {
    void *sp;
    if (D_800D6E20[D_800BE508] != 0) {
        sp = (void *)D_800DE350[a->a4c->k];
        func_8011572C();
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = sp;
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        D_8004A7C4 = a;
    } else {
        func_80115618(a);
        func_8011890C(a, b);
    }
    func_80008DA8(0);
}
