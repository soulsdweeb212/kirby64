#include "common.h"

typedef struct {
    s32 w[8];
} Blk20;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} S0;

typedef struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    Blk20 *unkC;
    s32 unk10;
    S0 *unk14;
} S2;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} S1C;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x8];
    void *unk1C;
} Inner;

typedef struct {
    u8 pad0[0xC];
    Inner **unkC;
} Obj88;

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    s8 unk38;
    s8 unk39;
    u8 pad3A[0x6];
    s8 unk40;
    u8 pad41[0x47];
    Obj88 *unk88;
    u8 pad8C[0xC];
    void *unk98;
} Obj;

typedef struct {
    u8 pad0[0xE];
    s8 unkE;
    u8 padF[0x9D];
    s32 unkAC;
    u8 padB0[4];
    u16 unkB4;
    u8 padB6[2];
    u8 unkB8;
    u8 unkB9;
    u8 padBA[2];
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
    f32 unkC8;
} S12E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern Obj *D_800E1B50[];
extern f32 D_800E2250[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800EA6E0[];
extern S12E7C0 D_8012E7C0;
extern s32 D_801CD240;
extern Blk20 D_801D0A78;
extern s32 D_801D0A98;
extern s32 D_801D0A9C;
extern s32 D_801D0AA0;
extern s32 D_801D0AA4;
extern s32 D_801D0AA8;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
void func_800B799C(void);
void func_801A2558(s32);
void func_801AC6D0(Inner *);

void func_801AA344(s32 arg0) {
    Obj *obj;
    S2 *s2;
    Inner **list;
    Inner *inner;
    S0 *s0;
    s32 temp;

    obj = D_800E1B50[*D_8004A7C4];
    list = obj->unk88->unkC;
    inner = list[1];
    s2 = inner->unk1C;
    s0 = s2->unk14;
    D_800DEF90[*D_8004A7C4] = func_800B799C;
    func_801A2558(s2->unk10);
    obj->unk98 = &D_801CD240;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E8E60[*D_8004A7C4] = 1;
    func_800AFBB4(1, D_8004A7C4);
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    D_800DDA90[*D_8004A7C4] = 0x23;
    D_800E0D50[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = inner->unk10;
    obj->unk40 = 0;
    obj->unk38 = -1;
    obj->unk39 = -1;
    D_800E2250[*D_8004A7C4] = s2->unk4;
    func_801AC6D0(inner);
    D_800E0F10[*D_8004A7C4] = 0xE;
    D_801D0A98 = D_801D0A9C = D_801D0AA0 = 0;
    D_801D0AA8 = 0;
    obj->unk34 = 0;
    D_801D0AA4 = s2->unk0;
    D_801D0A78 = *s2->unkC;
    temp = ((S1C *)((S2 *)list[0]->unk1C))->unk4;
    if (temp != 0) {
        D_801D0A78.w[7] = temp;
    }
    if (s0 != NULL) {
        D_8012E7C0.unkB8 = s0->unk0;
        D_8012E7C0.unkBC = s0->unk4;
        D_8012E7C0.unkC0 = s0->unk8;
        D_8012E7C0.unkC4 = s0->unkC;
        D_8012E7C0.unkC8 = s0->unk10;
        D_8012E7C0.unkB9 = s0->unk1;
    } else {
        D_8012E7C0.unkB8 = 0;
    }
    D_800E83E0[*D_8004A7C4] = 0;
    D_8012E7C0.unkB4 = 1;
    D_800E8220[*D_8004A7C4] = 1;
    D_8012E7C0.unkAC = 1;
    D_8012E7C0.unkE = s2->unk8;
}
