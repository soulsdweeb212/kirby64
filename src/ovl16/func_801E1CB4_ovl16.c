#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x40]; u8 unk40; } Unk800E1B50;
typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; } Unk4C;
typedef struct { u8 pad[0x4C]; Unk4C *unk4C; } Unk800E98E0;
void func_8000B6BC(s32);
Unk800E98E0 *func_800A8234(s32, s32, s32);
void func_800AFBB4(s32, u32 *);
void func_800B1434(void);
void func_800B1F68(s32, void (*)(void));
void func_800B4924(void);
void func_801A3E80(s32);
void func_801E2170_ovl16(void);
void func_801E23E0_ovl16(void);
void func_801E343C_ovl16(Vec3f *);
extern u32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Unk800E1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern Unk800E98E0 *D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];

void func_801E1CB4_ovl16(s32 arg0) {
    Vec3f v;
    Unk800E98E0 *obj;
    Unk800E1B50 *parent;

    parent = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = func_801E2170_ovl16;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E4010[*D_8004A7C4] = D_800E4010[D_800E0D50[*D_8004A7C4]];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    D_800E4390[*D_8004A7C4] = D_800E4390[D_800E0D50[*D_8004A7C4]];
    D_800EA6E0[*D_8004A7C4] = D_800EA6E0[D_800E0D50[*D_8004A7C4]];
    D_800EA8A0[*D_8004A7C4] = D_800EA8A0[D_800E0D50[*D_8004A7C4]];
    D_800EAA60[*D_8004A7C4] = D_800EAA60[D_800E0D50[*D_8004A7C4]];
    func_801E23E0_ovl16();
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800E98E0[*D_8004A7C4] = func_800A8234(6, 3, 3);
    } else {
        D_800E98E0[*D_8004A7C4] = func_800A8234(6, 3, 6);
    }
    obj = D_800E98E0[*D_8004A7C4];
    if (obj->unk4C != NULL) {
        obj->unk4C->unk4 = D_800E25D0[*D_8004A7C4];
        obj->unk4C->unk8 = D_800E2790[*D_8004A7C4];
        obj->unk4C->unkC = D_800E2950[*D_8004A7C4];
        obj->unk4C->unk10 = D_800E4010[*D_8004A7C4];
        obj->unk4C->unk14 = D_800E41D0[*D_8004A7C4];
        obj->unk4C->unk18 = D_800E4390[*D_8004A7C4];
    }
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AFBB4(0, D_8004A7C4);
    D_800DDA90[*D_8004A7C4] = 0x25;
    func_801E343C_ovl16(&v);
    D_800E3050[*D_8004A7C4] = v.x * 15.0f;
    D_800E3590[*D_8004A7C4] = v.x * 0.5f;
    if (v.x * 15.0f < 0.0f) {
        D_800E3AD0[*D_8004A7C4] = -(v.x * 15.0f);
    } else {
        D_800E3AD0[*D_8004A7C4] = v.x * 15.0f;
    }
    D_800E3210[*D_8004A7C4] = v.y * 15.0f;
    D_800E3750[*D_8004A7C4] = v.y * 0.5f;
    if (v.y * 15.0f < 0.0f) {
        D_800E3C90[*D_8004A7C4] = -(v.y * 15.0f);
    } else {
        D_800E3C90[*D_8004A7C4] = v.y * 15.0f;
    }
    D_800E33D0[*D_8004A7C4] = v.z * 15.0f;
    D_800E3910[*D_8004A7C4] = v.z * 0.5f;
    if (v.z * 15.0f < 0.0f) {
        D_800E3E50[*D_8004A7C4] = -(v.z * 15.0f);
    } else {
        D_800E3E50[*D_8004A7C4] = v.z * 15.0f;
    }
    func_8000B6BC(0x2D);
    parent->unk40 = 1;
    func_801A3E80(arg0);
}
