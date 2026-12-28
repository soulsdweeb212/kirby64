#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800DF310[];
extern s32 *D_800E1B50[];
void func_800A22D4(u16 *);
void func_800A2300(s32 *);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);
void func_800B33F4(void);
void func_800B6474(void);

void func_801AC1F4(s32 *arg0) {
    s32 *sp1C = D_800E1B50[*D_8004A7C4];

    func_800AF408();
    D_800DF150[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B6474;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    arg0[0x48 / 4] = 0;
    D_800DF310[*D_8004A7C4] = 0;
    if (sp1C[0x34 / 4] != 0) {
        func_800A22D4((u16 *)sp1C[0x34 / 4]);
    }
    func_800A2300(arg0);
    sp1C[0x34 / 4] = 0;
}
