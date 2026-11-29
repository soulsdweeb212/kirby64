#include "common.h"

void func_8000B6BC(s32);
void func_8000C0AC(s32);
void func_8000E324(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AF7A0(s32);
void func_800AFBB4(s32, u32 *);
void func_800B1900(u16);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
void func_800B2928(f32 *, s32, s32);
s32 func_8017B9F4(s32, s32);
extern u32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800EA1A0[];
extern s32 D_80189190[];
extern s32 D_801891A0[];
extern s32 D_801891B0[][2];
extern s32 D_8018ED04;
extern s32 D_8018ED18[];
extern s32 D_8018ED3C;
extern s32 D_8018ED50[][4];
extern s32 D_8018ED90[];

void func_8017BA34(s32 arg0, s32 arg1, s32 arg2) {
    s32 pad;
    f32 sp90[3];
    f32 sp84[3];
    f32 sp78[3];
    s32 obj;
    s32 i;
    f32 step;
    f32 v;
    s32 done;

    D_800E98E0[*D_8004A7C4] = 0;
    D_8018ED50[arg1][arg2] = *D_8004A7C4;
    done = 0;
    func_800A9864(D_80189190[arg2], 99999, 16);
    obj = func_8017B9F4(arg1, arg2);
    func_800B2340(sp90, obj, D_8018ED3C);
    func_800B26D8(sp84, obj, D_8018ED3C);
    func_800B2928(sp78, obj, D_8018ED3C);
    D_800E25D0[*D_8004A7C4] = sp90[0];
    D_800E2790[*D_8004A7C4] = sp90[1];
    D_800E2950[*D_8004A7C4] = sp90[2];
    D_800E4010[*D_8004A7C4] = sp84[0];
    D_800E41D0[*D_8004A7C4] = sp84[1];
    D_800E4390[*D_8004A7C4] = sp84[2];
    D_800E4550[*D_8004A7C4] = sp78[0];
    D_800E4710[*D_8004A7C4] = sp78[1];
    D_800E48D0[*D_8004A7C4] = sp78[2];
    while (D_8018ED04 == 1) {
        if (done == 0 && D_800EA1A0[D_8018ED90[arg1]] != 0) {
            done = 1;
            if (arg2 == D_8018ED18[arg1]) {
                func_800AA018(D_801891B0[arg2][0]);
            } else {
                v = D_800E4550[*D_8004A7C4];
                step = v / 4;
                for (i = 4; i >= 0; i--) {
                    v = i * step;
                    D_800E4550[*D_8004A7C4] = v;
                    D_800E4710[*D_8004A7C4] = v;
                    D_800E48D0[*D_8004A7C4] = v;
                    func_8000B6BC(1);
                }
                func_800AFBB4(0, D_8004A7C4);
            }
        }
        if (arg2 == D_8018ED18[arg1]) {
            func_800AF7A0(0x2E);
        } else {
            func_800AF7A0(0x2F);
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            func_800A9F98(D_801891A0[arg2], D_800E98E0[*D_8004A7C4] - 1);
            if (D_800E98E0[*D_8004A7C4] == 1) {
                func_8000E324(arg0);
            }
            func_8000C0AC(arg0);
            D_800E98E0[*D_8004A7C4] = 0;
        }
        func_800B2340(sp90, obj, D_8018ED3C);
        func_800B26D8(sp84, obj, D_8018ED3C);
        D_800E25D0[*D_8004A7C4] = sp90[0];
        D_800E2790[*D_8004A7C4] = sp90[1];
        D_800E2950[*D_8004A7C4] = sp90[2];
        D_800E4010[*D_8004A7C4] = sp84[0];
        D_800E41D0[*D_8004A7C4] = sp84[1];
        D_800E4390[*D_8004A7C4] = sp84[2];
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
