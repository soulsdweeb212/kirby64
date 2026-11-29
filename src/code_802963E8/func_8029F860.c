#include "common.h"

extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern u8 D_80192F9C[];
extern u8 D_8022759C[];
extern s32 D_8022F500[];
extern f32 D_8022F93C;
extern u8 D_8022FAD0[];
extern u8 D_8022FAF0[];
void func_800B5094(void);
void func_80154648(s32, void *, void *);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);

void func_8029F860(s32 arg0) {
    f32 f;
    s32 v;
    s32 w;
    f = D_8022F93C;
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800DF150[*D_8004A7C4] = D_8022759C;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[0];
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    D_800E0490[*D_8004A7C4] = D_80192F9C;
    func_80154648(0, D_8022FAF0, D_8022FAD0);
    D_800E0F10[*D_8004A7C4] = D_8022F500[D_800E8220[*D_8004A7C4]];
    func_800A9864(0x20060, 0x20, 0x10);
    while (1) {
        if (D_800EC2E0[*D_8004A7C4] != -1) {
            if (D_800EC4A0[*D_8004A7C4] != 0) {
                w = D_800EC4A0[*D_8004A7C4];
                func_800AA018(w);
            }
            v = D_800EC2E0[*D_8004A7C4];
            func_800AA018(v);
            D_800EC2E0[*D_8004A7C4] = -1;
        }
        func_8000B6BC(1);
    }
}
