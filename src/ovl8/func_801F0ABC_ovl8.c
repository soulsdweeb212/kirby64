#include "common.h"

typedef struct { u8 pad[0x24]; f32 unk24; s32 pad28; s32 unk2C; } S8019ED50;
typedef struct { u8 pad[0x10]; f32 unk10; } Sub80;
typedef struct { u8 pad[0x1C]; s32 unk1C; } Sub94;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x8];
    u8 unk40;
    u8 pad41[0x3F];
    Sub80 *unk80;
    u8 pad84[0x10];
    Sub94 *unk94;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern void *D_800E98E0[];
extern s32 D_800E9E20[];
extern f32 D_8021D8B4;
void func_8000B6BC(s32);
void func_800A22D4(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
s32 func_800A8234(s32, s32, s32);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B4924(void);
void func_8019BAC8(void);
void func_801A3280(void);
void func_801A3E80(s32);
void func_8019ED58(S8019ED50 *);
void func_801F0DFC_ovl8(void);

void func_801F0ABC_ovl8(s32 arg0) {
    Obj *obj;
    S8019ED50 sp34;

    obj = D_800E1B50[*D_8004A7C4];
    func_801A3280();
    func_8019BAC8();
    obj->unk80->unk10 = 8.0f;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = func_801F0DFC_ovl8;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    {
        s32 v = (s32)func_800A8234(3, 2, 0xF1);
        obj->unk34 = v;
        D_800E98E0[*D_8004A7C4] = (void*)v;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    sp34.unk2C = 0x20;
    sp34.unk24 = D_8021D8B4;
    func_8019ED58(&sp34);
    func_8000B6BC(sp34.unk2C);
    func_800B33F4();
    D_800E3210[*D_8004A7C4] = -4.0f;
    D_800E3750[*D_8004A7C4] = 1.0f;
    func_8000B6BC(8);
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    func_8000B6BC(8);
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_800A22D4((s32)D_800E98E0[*D_8004A7C4]);
        obj->unk34 = 0;
        D_800E98E0[*D_8004A7C4] = NULL;
    }
    func_800A7F74(3, 2, 0xF2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    if (obj->unk94->unk1C != (s32)0x80000000) {
        func_800A7678(obj->unk94->unk1C);
    }
    D_800E9E20[D_800E0D50[*D_8004A7C4]] = 10;
    obj->unk40 = 1;
    func_801A3E80(arg0);
}
