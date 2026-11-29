#include "common.h"

typedef struct { char pad[0x54]; u8 f54; } Obj54;
typedef struct { char pad[0xC]; Obj54 *fC; } ObjC;
void D_8021E184(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern void *D_800DF150[];
extern ObjC *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern f32 D_8022F75C;
extern f32 D_8022F760;

void func_80297B98(s32 arg0) {
    f32 f;
    D_8021E184();
    f = D_8022F75C;
    D_800DF150[*D_8004A7C4] = 0;
    D_800E41D0[*D_8004A7C4] = D_8022F760;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x20070, 0x1869F, 0x10);
    if (D_800D6E64 == 0) {
        D_800DFBD0[*D_8004A7C4]->fC->f54 = 1;
        func_801230E8(0x203DC, 0x203DD, 0);
        while (D_800E98E0[D_800E0D50[*D_8004A7C4]] == 0) {
            func_8000B6BC(1);
        }
        func_801230E8(0x203DA, 0x203DB, 0);
    } else {
        D_800DFBD0[*D_8004A7C4]->fC->f54 = 2;
    }
    func_800AFA14();
}
