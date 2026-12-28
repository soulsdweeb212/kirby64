#include "common.h"

typedef struct { u8 pad0[0x18]; s32 unk18; s32 unk1C; } Sub94;
typedef struct { u8 pad0[0x34]; s32 unk34; u8 pad38[0x40 - 0x38]; u8 unk40; u8 pad41[0x88 - 0x41]; void *unk88; u8 pad8C[0x94 - 0x8C]; Sub94 *unk94; } Obj;
typedef struct { u8 pad0[0x48]; s32 unk48; } Arg;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern void *D_800DF310[];
extern Obj *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E7B20[];
extern void (*D_801C2970)(s32);
extern f32 D_801CDFB0;
void func_8000B6BC(s32);
void func_800A22D4(void *);
void func_800A2300(void *);
void func_800A447C(u32, u32, void (**)(s32));
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B19F4(s32, s32);
s32 func_800FD570(void *, s32, f32, f32, f32);
void func_80198880(void *);
void func_8019B7D8(void);
void func_8019BB58(void);
void func_8019D958(u16);
void func_801A41D4(Arg *);
void func_801A42D8(Arg *);
s32 func_801A66B4(void);
u8 func_801A66FC(void);

void func_801A3E80(Arg *arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];
    void *x88 = obj->unk88;
    f32 z;

    func_8019B7D8();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);

    D_800DF150[*D_8004A7C4] = NULL;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3910[*D_8004A7C4] = 0.0f;
    z = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = z;
    D_800E3590[*D_8004A7C4] = z;
    D_800E33D0[*D_8004A7C4] = z;
    D_800E3210[*D_8004A7C4] = z;
    D_800E3050[*D_8004A7C4] = z;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    arg0->unk48 = 0;
    D_800DF310[*D_8004A7C4] = NULL;
    if (obj->unk34 != 0) {
        func_800A22D4((void *)obj->unk34);
    }
    func_800A2300(arg0);
    obj->unk34 = 0;
    if (obj->unk40 != 1) {
        if (func_801A66B4() != 0) {
            func_800FD570(NULL, obj->unk94->unk18, 0.0f, 0.0f, 0.0f);
        } else {
            D_800DDC50[*D_8004A7C4] = func_801A66FC();
            func_800A447C(D_800DDC50[*D_8004A7C4], 9, &D_801C2970);
            func_80198880(x88);
            D_800E7B20[*D_8004A7C4] = 0.0f;
        }
        if (obj->unk94->unk1C != 0x80000000 && obj->unk40 != 1) {
            func_800A7678(obj->unk94->unk1C);
        }
        if (obj->unk94 != NULL) {
            if (obj->unk94->unk18 == 6) {
                func_801A41D4(arg0);
            }
            if (obj->unk94->unk18 == 7) {
                func_801A42D8(arg0);
            }
        }
    }
    D_800DF150[*D_8004A7C4] = NULL;
    func_800B19F4(0x7D, *D_8004A7C4);
    func_8019BB58();
    func_8000B6BC(0xF);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
