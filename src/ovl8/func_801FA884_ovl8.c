#include "common.h"

typedef struct UnkC {
    u8 pad0[0x38];
    f32 unk38;
} UnkC;

typedef struct UnkB {
    u8 pad0[0x10];
    UnkC *unk10;
} UnkB;

typedef struct UnkA {
    u8 pad0[0x3C];
    UnkB *unk3C;
} UnkA;

typedef struct UnkT {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
} UnkT;

typedef struct UnkS {
    u8 pad0[0x48];
    void *unk48;
    u8 pad4C[0x84 - 0x4C];
    UnkT *unk84;
    u8 pad88[0x98 - 0x88];
    void *unk98;
} UnkS;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern UnkA *D_800DE350[];
extern UnkS *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801CABC4;
extern s32 D_801CBFF8;
extern s32 D_801CC01C;

void func_800A9760(s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_801A2ADC(void *);
void func_8010B480(void);
void func_8010BA44(void);

void func_801FA884_ovl8(s32 arg0) {
    UnkS *s;
    UnkT *t;
    f32 f0;
    f32 f1;
    f32 a;
    f32 b;

    s = D_800E1B50[*D_8004A7C4];
    t = s->unk84;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_801A2ADC(&D_801CABC4);
    func_800A9760(0x10023);
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        s->unk48 = func_8010B480;
        s->unk98 = &D_801CC01C;
        D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38 = 3.1415927f;
        f0 = t->unk14;
        if (f0 < 0.0f) {
            a = -f0;
        } else {
            a = f0;
        }
        f1 = t->unk18;
        if (f1 < 0.0f) {
            b = -f1;
        } else {
            b = f1;
        }
        t->unk14 = b;
        t->unk18 = -a;
    } else {
        s->unk48 = func_8010BA44;
        s->unk98 = &D_801CBFF8;
    }
    D_800E8920[*D_8004A7C4] = 1;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800AA018(0x100B6);
    func_800AFA14();
}
