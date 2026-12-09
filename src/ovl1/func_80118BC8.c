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

void func_80118C88(void);

void func_80118CC8(s32 a);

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

