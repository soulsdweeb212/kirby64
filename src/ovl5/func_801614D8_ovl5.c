#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct { u8 pad[0x44]; s32 unk44; u8 pad48[0xA0 - 0x48]; s32 unkA0; } S_8012E7C0;
typedef struct { s32 unk0; f32 x, y, z; } Pos;
typedef struct { u8 pad[0x4C]; Pos *unk4C; } Obj;
typedef struct { u8 pad[0x5C]; } S_80197F60;
typedef struct { u8 pad[0x20]; } S_801982F8;
typedef struct { s32 unk0; s32 unk4; } S_80198830;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 *D_800EA360[];
extern Obj *D_800EA520[];
extern Obj *D_800EB4E0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80190EC4;
extern s32 D_80193834;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
extern S_80198830 D_80198830;

f32 func_8001870C(f32, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A1F30(Obj *);
void func_800A22D4(Obj *);
void func_800A7678(s32);
void func_800A77E8(s32, s32 *, s32 *);
void func_800A7870(s32 *, s32 *);
void *func_800A7F74(s32, s32, s32, f32, f32, f32);
Obj *func_800A8234(s32, s32, s32);
void func_800AA018(s32);
s32 func_800AA934(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
f32 func_800F9828(void *, s32);
void *func_801117BC(s32 *, void *);
void func_80111C4C(void *);
s32 func_80155664_ovl5(S_80197F60 *);
s32 func_80155838_ovl5(V3 *, f32, u8);
void func_80155D50_ovl5(S_801982F8 *, s32 *, s32, void *);

void func_801614D8_ovl5(s32 arg0) {
    s32 *sp64;
    V3 sp58;
    s32 sp54;
    f32 speed;
    Obj *obj;
    Obj *obj2;
    f32 angle;
    s32 pad;

    sp64 = D_800EA360[*D_8004A7C4];
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_8012E7C0.unkA0 == 0) {
        func_800A7678(0x159);
        func_800A7F74(2, 1, 0x58, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        if (*sp64 != 0) {
            func_800A7870(sp64, sp64 + 1);
        }
        if (D_800EA520[*D_8004A7C4] != NULL) {
            func_800A22D4(D_800EA520[*D_8004A7C4]);
            func_800A22D4(D_800EB4E0[*D_8004A7C4]);
        }
        func_800B1900(*D_8004A7C4);
        return;
    }
    if (D_8012E7C0.unk44 == 1) {
        if (*sp64 != 0) {
            func_800A7870(sp64, sp64 + 1);
        }
        if (D_800EA520[*D_8004A7C4] != NULL) {
            func_800A22D4(D_800EA520[*D_8004A7C4]);
            func_800A22D4(D_800EB4E0[*D_8004A7C4]);
        }
        func_800B1900(*D_8004A7C4);
        return;
    }
    func_80155D50_ovl5(&D_801982F8[*D_8004A7C4 - 4], &D_80193834, 0, (void *)*D_8004A7C4);
    func_80155664_ovl5(&D_80197F60[*D_8004A7C4 - 4]);
    D_800E8920[*D_8004A7C4] = 0;
    sp58.x = D_800E25D0[*D_8004A7C4];
    sp58.y = D_800E2790[*D_8004A7C4];
    sp58.z = D_800E2950[*D_8004A7C4];
    sp54 = func_80155838_ovl5(&sp58, 25.0f, 6);
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
        speed = 6.0f;
    } else {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
        speed = 10.0f;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        angle = func_8001870C((D_800E2790[D_800E0D50[*D_8004A7C4]] - D_800E2790[*D_8004A7C4]) + 20.0f,
                              func_800F9828((void *)*D_8004A7C4, D_800E0D50[*D_8004A7C4]));
        D_800E3210[*D_8004A7C4] = func_8002D6E0(angle) * speed;
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3C90[*D_8004A7C4] = (speed < 0.0f) ? -speed : speed;
        D_800E64D0[*D_8004A7C4] = func_80035810(angle) * speed;
        D_800E6690[*D_8004A7C4] = 0;
        D_800E6850[*D_8004A7C4] = (speed < 0.0f) ? -speed : speed;
    } else {
        D_800E6850[*D_8004A7C4] = (speed < 0.0f) ? -speed : speed;
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_800E64D0[*D_8004A7C4] < 0) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && D_800E64D0[*D_8004A7C4] > 0)) {
            D_800E98E0[*D_8004A7C4] = 1;
        }
    }
    if (D_80198830.unk4 == 0) {
        D_800E9560[*D_8004A7C4]--;
        if (D_800E9560[*D_8004A7C4] == 0) {
            D_80198830.unk4 = 1;
        }
    }
    if (func_800AA934(0x20288) != 0) {
        func_800AA018(0x20289);
    }
    if (sp54 == 0) {
        if (*sp64 != 0) {
            func_800A7870(sp64, sp64 + 1);
        }
        obj = D_800EA520[*D_8004A7C4];
        if (obj != NULL) {
            func_800A1F30(obj);
            func_800A1F30(D_800EB4E0[*D_8004A7C4]);
            D_800EB4E0[*D_8004A7C4] = NULL;
            D_800EA520[*D_8004A7C4] = D_800EB4E0[*D_8004A7C4];
        }
    } else {
        if (*sp64 == 0) {
            func_800A77E8(0x34, sp64, sp64 + 1);
        }
        obj = D_800EA520[*D_8004A7C4];
        if (obj == NULL) {
            D_800EA520[*D_8004A7C4] = func_800A8234(2, 1, 0x11);
            D_800EB4E0[*D_8004A7C4] = func_800A8234(2, 1, 0x12);
        }
    }
    obj = D_800EA520[*D_8004A7C4];
    if (obj != NULL) {
        obj->unk4C->x = D_800E25D0[*D_8004A7C4];
        obj->unk4C->y = D_800E2790[*D_8004A7C4];
        obj->unk4C->z = D_800E2950[*D_8004A7C4];
        obj2 = D_800EB4E0[*D_8004A7C4];
        obj2->unk4C->x = D_800E25D0[*D_8004A7C4];
        obj2->unk4C->y = D_800E2790[*D_8004A7C4];
        obj2->unk4C->z = D_800E2950[*D_8004A7C4];
    }
    func_80111C4C(func_801117BC(&D_80190EC4, (void *)*D_8004A7C4));
}
