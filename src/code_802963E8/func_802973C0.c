#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern char D_8022F080[];
extern char D_8022F088[];
void func_800A447C(u8, s32, char *);

void func_802973C0(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 2, D_8022F080);
}

extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_8021ED80[];
extern const f32 D_8022F710;
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_80297184(s32 a0) {
    f32 v = D_8022F710;
    D_800DF150[*D_8004A7C4] = D_8021ED80;
    D_800E4550[*D_8004A7C4] = v;
    D_800E4710[*D_8004A7C4] = v;
    D_800E48D0[*D_8004A7C4] = v;
    func_800A9864(0x20063, 0x1869F, 0x10);
    func_800AA018(0x20327);
    func_800AA018(0x20326);
    func_800AFA14();
}

extern s32 D_800E8060;
extern s32 D_800E9FE0[];
extern s32 D_800EBBE0[];
void func_800B1900(u16);

void func_80297124(s32 arg0) {
    if (D_800E8060 == -1) {
        D_800E9FE0[D_800EBBE0[*D_8004A7C4]] = 0;
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    }
}

void func_80297874(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 5, D_8022F088);
}
