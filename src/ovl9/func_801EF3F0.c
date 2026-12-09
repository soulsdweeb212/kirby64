#include "common.h"

typedef struct {
    u8 pad0[0x98];
    void *unk98;
} Obj801EF3F0;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern Obj801EF3F0 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800EC2E0[];
extern u8 D_801CB470[];
extern f32 D_801F4C20;
extern f32 D_801F4C24;
extern f32 D_801F4C28;
extern f32 D_801F4C2C;
extern f32 D_801F4C30;
extern f32 D_801F4C34;
extern f32 D_801F4C38;
void func_801EF760(void);
void D_801ACF84(s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B3520(void);
void func_8019B9B0(void);

void func_801EF3F0(s32 arg0) {
    Obj801EF3F0 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801EF760;
    func_800A9864(0x1008D, 0x23, 0x10);
    func_8019B9B0();
    obj->unk98 = D_801CB470;
    func_800AA018(0x10521);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = D_801F4C20;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    if (D_800EC2E0[*D_8004A7C4] == 1) {
        D_800E64D0[*D_8004A7C4] *= D_801F4C24;
        D_800E3750[*D_8004A7C4] *= D_801F4C24;
        D_800E3210[*D_8004A7C4] *= D_801F4C24;
    }
    if (D_800EC2E0[*D_8004A7C4] == 2) {
        D_800E64D0[*D_8004A7C4] *= D_801F4C28;
        D_800E3750[*D_8004A7C4] *= D_801F4C28;
        D_800E3210[*D_8004A7C4] *= D_801F4C28;
    }
    if (D_800EC2E0[*D_8004A7C4] == 3) {
        D_800E2790[*D_8004A7C4] += 20.0f;
        D_800E64D0[*D_8004A7C4] *= D_801F4C2C;
    }
    D_800E8920[*D_8004A7C4] = 0;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E64D0[*D_8004A7C4] *= D_801F4C30;
    D_800E3210[*D_8004A7C4] = D_801F4C34;
    D_800E3750[*D_8004A7C4] = D_801F4C38;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    D_800E8920[*D_8004A7C4] = 0;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B3520();
    func_8000B6BC(60);
    D_801ACF84(arg0);
}
