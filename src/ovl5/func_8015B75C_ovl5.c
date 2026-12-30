#include "common.h"

typedef struct { u8 pad[0x5C]; } S_80197F60;
typedef struct { f32 v; u8 pad[0xC]; } S_80196728;
typedef struct { u8 pad[4]; f32 p[3]; f32 r[3]; } S_Xform;
typedef struct { u8 pad[0x4C]; S_Xform *x; } S_GObj;

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern S_GObj *D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_80190B6C;
extern S_80196728 D_80196728[];
extern S_80197F60 D_80197F60[];

void func_800A22D4(S_GObj *);
void func_800A7678(s32);
void func_800A7870(s32, s32);
void func_800B1900(u16);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
s32 func_800B3158(void);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
s32 func_80155424_ovl5(S_80197F60 *);
void func_80162150_ovl5(void);
s32 func_801693C4_ovl5(s32);

void func_8015B75C_ovl5(s32 arg0) {
    f32 pos[3];
    f32 fa0;
    f32 fv0;
    S_GObj *obj;
    f32 fv1;
    s32 flags;
    s32 n;


    if (*(s32 *)(D_8012E7C0 + 0x3C) == 0 && D_800E9AA0[*D_8004A7C4] == 0) {
        if (D_8012E7C0[5] == 0x15 || *(s32 *)(D_8012E7C0 + 0xA0) == 0) {
            func_800A22D4(D_800EA520[*D_8004A7C4]);
            func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
            return;
        }
    } else {
        if (func_800B3158() == 0) {
            goto tail;
        }
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        if (D_800E6310[*D_8004A7C4] == 0 && D_800E9720[*D_8004A7C4]--) {
            if (D_800E83E0[*D_8004A7C4] == 0 && func_80155424_ovl5(&D_80197F60[*D_8004A7C4 - 4]) == 0 &&
                D_800E8920[*D_8004A7C4] == 0) {
                flags = D_800E8AE0[*D_8004A7C4] & 4;
                if (flags && !(D_800E8AE0[*D_8004A7C4] & 2)) {
                    fa0 = -0.4f;
                } else {
                    fa0 = -0.980665f;
                }
                if (!flags) {
                    fv0 = D_80196728[D_800E98E0[*D_8004A7C4]].v;
                } else {
                    fv0 = D_80196728[D_800E98E0[*D_8004A7C4]].v * 0.5f;
                }
                if (!flags) {
                    fv1 = 16.0f;
                } else {
                    fv1 = 8.0f;
                }
                if (fv0 < 0.0f) {
                    D_800E6850[*D_8004A7C4] = -fv0;
                } else {
                    D_800E6850[*D_8004A7C4] = fv0;
                }
                D_800E3750[*D_8004A7C4] = fa0;
                if (fv1 < 0.0f) {
                    D_800E3C90[*D_8004A7C4] = -fv1;
                } else {
                    D_800E3C90[*D_8004A7C4] = fv1;
                }
                func_80162150_ovl5();
                func_80111C4C(func_801117BC(&D_80190B6C, *D_8004A7C4));
                goto block;
            }
        }
        func_800A7678(0xE);
        n = func_801693C4_ovl5(5);
        if (n != -1) {
            D_800E25D0[n] = D_800E25D0[*D_8004A7C4];
            D_800E2790[n] = D_800E2790[*D_8004A7C4];
            D_800E2950[n] = D_800E2950[*D_8004A7C4];
            D_800EA6E0[n] = D_800E17D0[*D_8004A7C4];
            D_800EC2E0[n] = 5;
        }
    tail:
        func_800A7870(D_800EA360[*D_8004A7C4], D_800EA360[*D_8004A7C4] + 4);
        func_800A22D4(D_800EA520[*D_8004A7C4]);
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
        return;
    }
block:
    obj = D_800EA520[*D_8004A7C4];
    func_800B2340(pos, D_800DFBD0[*D_8004A7C4][3], 0xFFFF);
    obj->x->p[0] = pos[0];
    obj->x->p[1] = pos[1];
    obj->x->p[2] = pos[2];
    func_800B26D8(pos, D_800DFBD0[*D_8004A7C4][3], 0xFFFF);
    obj->x->r[0] = pos[0];
    obj->x->r[1] = pos[1];
    obj->x->r[2] = pos[2];
}
