#include "common.h"

typedef struct { u8 pad[0x40]; s8 unk40; u8 pad41[0x48 - 0x41]; void *unk48; u8 pad2[0x98 - 0x4C]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern u8 D_801CB4DC[];
void func_800A7678(s32);
s32 func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AFBB4(s32, s32 *);
void func_800B3520(void);
void func_8010C274(void);
void func_801A3E80(s32);
void func_801AC840(void);

void func_801B89AC(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    func_800B3520();
    D_800DF150[*D_8004A7C4] = func_801AC840;
    o->unk48 = func_8010C274;
    o->unk98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    o->unk40 = 1;
    func_800AFBB4(0, D_8004A7C4);
    func_800A7F74(3, 2, 0xD4, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800A7678(0x220);
    func_801A3E80(arg0);
}
