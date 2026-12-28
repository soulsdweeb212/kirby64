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
extern Obj *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E4C50[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];

void func_801ABBA0(s32);
void func_801AC11C(s32);
void func_801AC6D0(Inner *);

extern s32 D_801CB500;
extern f32 D_801CE14C;
void func_801AAE60(void);
void func_801AB2F4(void);

void func_801AB174(s32 arg0) {
    Obj *obj;
    Inner **list;
    Inner *inner;

    obj = D_800E1B50[*D_8004A7C4];
    list = obj->unk88->unkC;
    inner = list[1];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0(arg0);
    D_800DF150[*D_8004A7C4] = func_801AB2F4;
    obj->unk48 = 0;
    obj->unk98 = &D_801CB500;
    obj->unk42 = 1;
    obj->unk38 = -1;
    obj->unk39 = -1;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_801CE14C;
    D_800E4C50[*D_8004A7C4] = 0.0f;
    func_801AC6D0(inner);
    D_800E4550[*D_8004A7C4] = inner->unk10;
    D_800E4710[*D_8004A7C4] = inner->unk10;
    D_800E48D0[*D_8004A7C4] = inner->unk10;
    func_801AAE60();
    func_801AC11C(arg0);
}
