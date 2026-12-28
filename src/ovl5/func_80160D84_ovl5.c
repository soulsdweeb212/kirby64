#include "common.h"

typedef struct { u8 pad[0x5C]; } S_80197F60;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC9E4;
extern s32 D_80190E80;
extern S_80197F60 D_80197F60[];
void func_800A7678(s32);
void func_800B1900(u16);
void *func_801117BC(void *, s32);
void func_80111C4C(void *);
s32 func_80155424_ovl5(void *arg0);
s32 func_801693C4_ovl5(s32);

void func_80160D84_ovl5(s32 arg0) {
    s32 state;
    s32 n;
    s32 idx;

    state = D_800E98E0[*D_8004A7C4];
    if (state == 0) {
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        if (D_800E9720[*D_8004A7C4]--) {
            if (D_800E83E0[*D_8004A7C4] == 0) {
                func_80155424_ovl5(&D_80197F60[*D_8004A7C4 - 4]);
                if (D_800E8920[*D_8004A7C4] == 0 && D_800E6310[*D_8004A7C4] == 0) {
                    func_80111C4C(func_801117BC(&D_80190E80, arg0 = *D_8004A7C4));
                    return;
                }
                func_800A7678(0x12);
                D_800E98E0[*D_8004A7C4] = 2;
            }
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            return;
        }
    } else if (state == 3) {
        func_800A7678(0x14);
        n = func_801693C4_ovl5(5);
        if (n != -1) {
            D_800E25D0[n] = D_800E25D0[*D_8004A7C4];
            D_800E2790[n] = D_800E2790[*D_8004A7C4];
            D_800E2950[n] = D_800E2950[*D_8004A7C4];
            D_800EA6E0[n] = D_800E17D0[*D_8004A7C4];
            D_800EC2E0[n] = 0x20;
        }
    } else {
        D_800E2790[*D_8004A7C4] -= D_800EC9E4;
        return;
    }
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
