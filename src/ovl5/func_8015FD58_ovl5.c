#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;
typedef struct {
    u8 pad[8];
    s32 unk8;
} Pos;
typedef struct {
    u8 pad[0x20];
    Pos *pos;
} Obj;
typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S_80198830;

extern u32 *D_8004A7C4;
extern f32 D_800D7238;
extern s32 D_800DD710[];
extern s32 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern s32 D_800E1D10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern s32 *D_800EA360[];
extern s32 D_800EC2E0[];
extern s32 D_80190D90;
extern s32 D_80193728;
extern f32 D_801970B8;
extern f32 D_801970BC;
extern f32 D_801970C0;
extern f32 D_801970C4;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
extern S_80198830 D_80198830;

f32 func_8001870C(f32, f32);
f32 func_80018FBC(Vec3f *, Vec3f *);
void func_800191F8(Vec3f *, Vec3f *, f32);
void func_80019740(Vec3f *, Vec3f *, Vec3f *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800A7870(s32 *, s32 *);
void func_800B1900(u16);
s32 func_800B3158(void);
f32 func_800F9828(s32, s32);
s32 func_800FD754(s32, f32, f32, f32);
Obj *func_801117BC(void *, s32);
void func_80111C4C(Obj *);
s32 func_801555B0_ovl5(S_80197F60 *, S_801982F8 *);
s32 func_80155D50_ovl5(S_801982F8 *, void *, s32, s32);
void func_80162150_ovl5(void);

void func_8015FD58_ovl5(s32 arg0) {
    f32 f;
    Obj *o;
    s32 t;
    f32 a;
    Vec3f sp4C;
    Vec3f sp40;
    Vec3f sp34;

    if (func_800B3158() != 0) {
        if (D_800EC2E0[*D_8004A7C4] != -1) {
            if (D_800EC2E0[*D_8004A7C4] == 0 && func_80155D50_ovl5(&D_801982F8[*D_8004A7C4 - 4], &D_80193728, 0, *D_8004A7C4) != 0) {
                goto block;
            }
            D_800EC2E0[*D_8004A7C4] = -1;
        }
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            o = func_801117BC(&D_80190D90, *D_8004A7C4);
            o->pos->unk8 = D_800DFBD0[*D_8004A7C4][1];
            func_80111C4C(o);
            D_800E9AA0[*D_8004A7C4]--;
        }
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        if (D_800E6310[*D_8004A7C4] != 0) {
            goto block;
        }
        if (D_800E83E0[*D_8004A7C4] != 0) {
            goto block;
        }
        t = D_800E9720[*D_8004A7C4]--;
        if (t == 0) {
            goto block;
        }
        if (func_801555B0_ovl5(&D_80197F60[*D_8004A7C4 - 4U], &D_801982F8[*D_8004A7C4 - 4U]) != 0) {
            goto block;
        }
        func_80162150_ovl5();
        if (D_800E8920[*D_8004A7C4] != 0) {
            goto block;
        }
        if (D_800E9560[*D_8004A7C4] != 0) {
            D_800E9560[*D_8004A7C4]--;
        } else if (D_800E1D10[*D_8004A7C4] != 0) {
            if (D_800DD710[D_800E1D10[*D_8004A7C4]] != -1) {
                sp4C.x = func_800F9828(*D_8004A7C4, D_800E1D10[*D_8004A7C4]);
                sp4C.y = D_800E2790[D_800E1D10[*D_8004A7C4]] - D_800E2790[*D_8004A7C4];
                sp40.x = D_800E64D0[*D_8004A7C4];
                sp40.y = D_800E3210[*D_8004A7C4];
                sp4C.z = 0.0f;
                sp40.z = 0.0f;
                f = func_80018FBC(&sp40, &sp4C);
                if (f == D_801970B8) {
                    if (D_800E64D0[*D_8004A7C4] > 0.0f) {
                        a = D_801970BC;
                    } else {
                        a = D_801970C0;
                    }
                } else {
                    if (f < D_801970C4) {
                        sp40 = sp4C;
                    } else {
                        func_80019740(&sp40, &sp4C, &sp34);
                        func_800191F8(&sp40, &sp34, 0.08726647f);
                    }
                    a = func_8001870C(sp40.y, sp40.x);
                }
                D_800E9560[*D_8004A7C4] = 0;
                if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
                    D_800D7238 = 15.0f;
                } else {
                    D_800D7238 = 7.5f;
                }
                D_800E64D0[*D_8004A7C4] = func_80035810(a) * D_800D7238;
                D_800E6690[*D_8004A7C4] = 0;
                D_800E6850[*D_8004A7C4] = (D_800D7238 < 0.0f) ? -D_800D7238 : D_800D7238;
                D_800E3210[*D_8004A7C4] = func_8002D6E0(a) * D_800D7238;
                D_800E3750[*D_8004A7C4] = 0;
                D_800E3C90[*D_8004A7C4] = (D_800D7238 < 0.0f) ? -D_800D7238 : D_800D7238;
            } else {
                D_800E1D10[*D_8004A7C4] = 0;
            }
        }
        D_800E4010[*D_8004A7C4] = -func_8001870C(D_800E3210[*D_8004A7C4], D_800E64D0[*D_8004A7C4]);
        func_80111C4C(func_801117BC(&D_80190D90, *D_8004A7C4));
        return;
    block:
        func_800A7678(0xE);
        func_800FD754(0, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    }
    if (--D_80198830.unkC == 0) {
        func_800A7870(D_800EA360[*D_8004A7C4], D_800EA360[*D_8004A7C4] + 1);
    }
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
