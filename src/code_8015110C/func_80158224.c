#include "common.h"

void func_8000B6BC(s32);
void func_800A71A0(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800B2F54(s32, s32, f32);
f32 func_80159124(s32);
void func_80158428(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B7C;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8015C360[];
extern s32 D_8015C710;
extern s32 D_8015C718;
extern s32 D_8015C71C;

void func_80158224(s32 arg0) {
    D_800DF150[*D_8004A7C4] = NULL;
    D_8015C718 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 5;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = D_800D6B98;
    func_800B2F54(0x10, D_8015C360[D_8015C71C], func_80159124(D_800D6B98));
    func_800A71A0(0x10);
    if (D_800D6B7C != 0) {
        func_800A7678(0x115);
        D_800E9E20[*D_8004A7C4] = D_800D6B98 + 1;
        func_8000B6BC(5);
        D_800D6B7C = 0;
        D_800E9C60[*D_8004A7C4] = 2;
        D_800D6B9C = 0;
        while (D_800E9C60[*D_8004A7C4] != 0) {
            func_8000B6BC(1);
        }
        func_8000B6BC(5);
    }
    D_800DF150[*D_8004A7C4] = func_80158428;
    while (D_8015C710 == 0) {
        func_8000B6BC(1);
    }
    D_800DF150[*D_8004A7C4] = NULL;
    D_8015C710 = 2;
    func_800AFA14();
}
