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

void func_80115330(s32 *arg0) {
    s32 id;
    func_80112B4C();
    id = *arg0;
    if (D_800DD8D0[id] & 0x40000000) {
        D_800DEF90[*D_8004A7C4] = D_80124E14[D_800E77A0[id]].unk10;
    }
}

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

void func_801151BC(SObj *arg0) {
    u8 *p = arg0->unk4C;
    S_1C *s;
    if (func_8011E244() == *p) {
        s = &D_80124E14[D_800E77A0[arg0->unk0]];
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        func_800AA018(s->unk8);
        D_800DEF90[*D_8004A7C4] = s->unk14;
    }
}

s32 func_800FCA84(s32, u8, u8, u8, u8, u8, s16, s32, s32, s32);
extern s32 D_800E8E60[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

s32 func_800FCD14(s32 a0, u8 a1, f32 a2, u8 a3, u8 a4, u8 a5, u8 a6, u8 a7, s16 a8, s32 a9, s32 a10, s32 a11) {
    s32 r = func_800FCA84(a0, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    if (r == -1) {
        return -1;
    }
    D_800E5F90[r] = a1;
    D_800E6BD0[r] = a2;
    D_800E8E60[r] = 0;
    return r;
}
