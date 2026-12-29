#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[4];
    f32 x, y, z;
    f32 rx, ry, rz;
} Xform;
typedef struct {
    u8 pad0[0x4C];
    Xform *unk4C;
} Obj;
typedef struct {
    u8 pad0[4];
    void *unk4;
} DFBD0;
typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern DFBD0 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern Obj *D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern Obj *D_800EB4E0[];
extern Obj *D_800EB6A0[];
extern s32 D_800EC2E0[];
extern s32 D_80190CA0;
extern s32 D_80190CE4;
extern s32 D_801935A8;
extern s32 D_801935E4;
extern f32 D_8019708C;
extern f32 D_80197090;
extern f32 D_80197094;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_800A1F30(Obj *);
void func_800A22D4(Obj *);
Obj *func_800A8234(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B2340(V3 *, void *, s32);
void func_800B26D8(V3 *, void *, s32);
s32 func_800B3158(void);
s32 func_80155664_ovl5(S_80197F60 *);
s32 func_80155838_ovl5(V3 *, f32, u8);
s32 func_80155D50_ovl5(S_801982F8 *, void *, s32, void *);
void *func_80162000_ovl5(void *, void *, f32);

void func_8015DBE4_ovl5(Obj *arg0) {
    V3 v;
    Obj *a;
    Obj *b;
    s32 hit = 0;

    if (func_800B3158() == 0) {
        if (D_800EA520[*D_8004A7C4] != NULL) {
            func_800A22D4(D_800EA520[*D_8004A7C4]);
            func_800A22D4(D_800EB4E0[*D_8004A7C4]);
            if (D_800EB6A0[*D_8004A7C4] != NULL) {
                func_800A22D4(D_800EB6A0[*D_8004A7C4]);
            }
        }
        func_800B1900(*D_8004A7C4);
        return;
    }
    if (D_800E9720[*D_8004A7C4] == 0 || D_800E6310[*D_8004A7C4] != 0) {
        if (D_800EA520[*D_8004A7C4] != NULL) {
            func_800A1F30(D_800EA520[*D_8004A7C4]);
            func_800A1F30(D_800EB4E0[*D_8004A7C4]);
            if (D_800EB6A0[*D_8004A7C4] != NULL) {
                func_800A1F30(D_800EB6A0[*D_8004A7C4]);
            }
            D_800EB6A0[*D_8004A7C4] = NULL;
            D_800EA520[*D_8004A7C4] = D_800EB4E0[*D_8004A7C4] = D_800EB6A0[*D_8004A7C4];
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E6850[*D_8004A7C4] = 65535.0f;
        }
        D_800EA6E0[*D_8004A7C4] -= 0.125f;
        if (D_800EA6E0[*D_8004A7C4] == 0.0f) {
            func_800B1900(*D_8004A7C4);
        }
        D_800EA8A0[*D_8004A7C4] -= 0.07f;
        D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 0.2f;
        D_800E48D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * 0.2f;
        return;
    }
    if (D_800E9720[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4]--;
    }
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    func_80155664_ovl5(&D_80197F60[*D_8004A7C4 - 4]);
    D_800E8920[*D_8004A7C4] = 0;
    v.x = D_800E25D0[*D_8004A7C4];
    v.y = D_800E2790[*D_8004A7C4];
    v.z = D_800E2950[*D_8004A7C4];
    switch (D_800EC2E0[*D_8004A7C4]) {
        case 1:
            hit = func_80155838_ovl5(&v, 40.0f, 5);
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (!(D_800E8AE0[*D_8004A7C4] & 4) ? 10.0f : 5.0f);
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E6850[*D_8004A7C4] = 10.0f;
            func_80155D50_ovl5(&D_801982F8[*D_8004A7C4 - 4], &D_801935A8, 0, (void *)*D_8004A7C4);
            func_80162000_ovl5(&D_80190CA0, D_800DFBD0[*D_8004A7C4]->unk4, 1.0f);
            break;
        case 0:
            hit = func_80155838_ovl5(&v, -40.0f, 3);
            if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
                D_800E3210[*D_8004A7C4] = -17.0f;
            } else {
                D_800E3210[*D_8004A7C4] = -8.5f;
            }
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3C90[*D_8004A7C4] = 17.0f;
            func_80155D50_ovl5(&D_801982F8[*D_8004A7C4 - 4], &D_801935E4, 0, (void *)*D_8004A7C4);
            func_80162000_ovl5(&D_80190CE4, D_800DFBD0[*D_8004A7C4]->unk4, 1.0f);
            break;
    }
    if (hit != 0 && D_800EB6A0[*D_8004A7C4] == NULL) {
        D_800EB6A0[*D_8004A7C4] = func_800A8234(2, 1, 0x4D);
    }
    if (D_800EA520[*D_8004A7C4] != NULL) {
        b = D_800EB4E0[*D_8004A7C4];
        a = D_800EA520[*D_8004A7C4];
        func_800B2340(&v, D_800DFBD0[*D_8004A7C4]->unk4, 0xFFFF);
        b->unk4C->x = v.x;
        a->unk4C->x = b->unk4C->x;
        b->unk4C->y = v.y;
        a->unk4C->y = b->unk4C->y;
        b->unk4C->z = v.z;
        a->unk4C->z = b->unk4C->z;
        func_800B26D8(&v, D_800DFBD0[*D_8004A7C4]->unk4, 0xFFFF);
        b->unk4C->rx = v.x;
        a->unk4C->rx = b->unk4C->rx;
        b->unk4C->ry = v.y;
        a->unk4C->ry = b->unk4C->ry;
        b->unk4C->rz = v.z;
        a->unk4C->rz = b->unk4C->rz;
        arg0 = D_800EB6A0[*D_8004A7C4];
        if (arg0 != NULL) {
            arg0->unk4C->x = a->unk4C->x;
            arg0->unk4C->y = a->unk4C->y;
            arg0->unk4C->z = a->unk4C->z;
            arg0->unk4C->rx = a->unk4C->rx;
            arg0->unk4C->ry = a->unk4C->ry;
            arg0->unk4C->rz = a->unk4C->rz;
        }
    }
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
    } else {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
    }
}
