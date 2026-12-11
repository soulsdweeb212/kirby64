#include "common.h"

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} Inner;

typedef struct {
    u8 pad0[0xC];
    Inner **unkC;
} Obj88;

typedef struct {
    u8 pad0[0x38];
    s8 unk38;
    s8 unk39;
    u8 pad3A[0x8];
    s8 unk42;
    u8 pad43[0x5];
    s32 unk48;
    u8 pad4C[0x3C];
    Obj88 *unk88;
    u8 pad8C[0xC];
    void *unk98;
} Obj;

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E4C50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EA6E0[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern s32 D_801CB4DC;
extern f32 D_801CE150;
extern f32 D_801CE154;
extern f32 D_801CE158;

void func_8000B6BC(s32);
void func_801ABBA0(s32);
void func_801AC11C(s32);
void func_801AC6D0(Inner *);
void func_801AB884(void);

void func_801AB5A4(s32 arg0) {
    Obj *obj;
    Inner **list;
    Inner *inner;

    obj = D_800E1B50[*D_8004A7C4];
    list = obj->unk88->unkC;
    inner = list[1];
    D_800EC660[*D_8004A7C4] = 0.0f;
    D_800EC820[*D_8004A7C4] = 25.0f;
    func_801ABBA0(arg0);
    D_800DF150[*D_8004A7C4] = func_801AB884;
    obj->unk48 = 0;
    obj->unk98 = &D_801CB4DC;
    obj->unk42 = 1;
    obj->unk38 = -1;
    obj->unk39 = -1;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_801CE150;
    D_800E4C50[*D_8004A7C4] = 0.0f;
    func_801AC6D0(inner);
    D_800E4550[*D_8004A7C4] = inner->unk10;
    D_800E4710[*D_8004A7C4] = inner->unk10;
    D_800E48D0[*D_8004A7C4] = inner->unk10;
    if (D_800E8AE0[D_800E0D50[*D_8004A7C4]] & 6) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801CE154;
        D_800E3210[*D_8004A7C4] = 7.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 7.0f;
        func_8000B6BC(0x3C);
    } else {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801CE158;
        D_800E3210[*D_8004A7C4] = 14.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 14.0f;
        func_8000B6BC(0x1E);
    }
    func_801AC11C(arg0);
}
