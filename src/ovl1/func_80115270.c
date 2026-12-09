#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    void *unk14;
    u16 unk18;
    u16 unk1A;
} S_1C;
extern S_1C D_80124E14[];
extern u16 D_800E77A0[];
extern s32 D_800DD8D0[];
extern void *D_800DEF90[];
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;

void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80113300(void *, s32);
s32 func_8011E244(void);
void func_80112B4C(void);

typedef struct { s32 unk0; u8 pad[0x48]; u8 *unk4C; } SObj;

void func_80115330(s32 *arg0);

void func_80115270(SObj *arg0) {
    u8 *p = arg0->unk4C;
    S_1C *s;
    if (func_8011E244() == *p) {
        s = &D_80124E14[D_800E77A0[arg0->unk0]];
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        func_80113300(arg0, 0);
        func_800AA018(s->unk8);
        D_800DEF90[*D_8004A7C4] = s->unk14;
    }
}


s32 func_800FCA84(s32, u8, u8, u8, u8, u8, s16, s32, s32, s32);
extern s32 D_800E8E60[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

