#include "common.h"

typedef struct { s32 w[7]; } A7;
typedef struct { s32 w[4]; } A4;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p0[0x3C]; s32 f3C; } Cam;
extern s32 *D_8004A7C4;
extern Cam *D_800DE350;
extern A7 D_801F4768, D_801F4784;
extern A4 D_801F47A0, D_801F47B0;
extern s32 D_801F4D68[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800EA520[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[], D_800E4550[], D_800E4710[], D_800E48D0[];
extern s32 D_filler_var;
s32 func_80018A44(s32);
void func_8000B6BC(s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B2340(V3 *, s32, s32);
void func_800B26D8(V3 *, s32, s32);
s32 func_800FF144(void);
void func_800FF1CC(s32);
void func_801F0014(s32);
void func_801F1F7C(V3 *, s32);
s32 func_801F2074(s32);

void filler_a(void) {}
void filler_b(void) { D_filler_var = 1; }

void func_801F2098(s32 *arg0, s32 arg1) {
    A7 spD4;
    A7 spB8;
    A4 spA8;
    A4 sp98;
    s32 p1, p2;
    V3 v84, v78;
    s32 r;
    f32 fs0, fs2;
    p1 = 0; p2 = 0;
    spD4 = D_801F4768;
    spB8 = D_801F4784;
    spA8 = D_801F47A0;
    sp98 = D_801F47B0;
    D_801F4D68[arg1] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    if (arg1 == 5) {
        r = func_80018A44(4);
        func_800A9864(spA8.w[r], 0x1869F, 0x10);
        if (sp98.w[r] != 0) func_800AA018(sp98.w[r]);
    } else {
        func_800A9864(spD4.w[arg1], 0x1869F, 0x10);
        if (spB8.w[arg1] != 0) func_800AA018(spB8.w[arg1]);
    }
    func_800AA018(0x105F6);
    func_801F1F7C(&v84, arg1);
    D_800E25D0[*D_8004A7C4] = v84.x;
    D_800E2790[*D_8004A7C4] = v84.y;
    D_800E2950[*D_8004A7C4] = v84.z;
    r = func_800FF144();
    D_800EA520[*D_8004A7C4] = r;
    func_801F0014(r);
    fs2 = 0.05f;
    for (;;) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            func_800AFBB4(1, arg0);
            func_800B2340(&v84, D_800DE350->f3C, 0);
            D_800E25D0[*D_8004A7C4] = v84.x;
            D_800E2790[*D_8004A7C4] = v84.y;
            D_800E2950[*D_8004A7C4] = v84.z;
            func_800B26D8(&v78, D_800DE350->f3C, 0);
            D_800E4010[*D_8004A7C4] = v78.x;
            D_800E41D0[*D_8004A7C4] = v78.y;
            D_800E4390[*D_8004A7C4] = v78.z;
            if (func_801F2074(arg1) == 1) {
                func_800AA018(0x30065);
            } else if (arg1 == 6 && D_800E9C60[*D_8004A7C4] == 1) {
                func_800AA018(0x30066);
            } else {
                func_800AA018(0x30067);
            }
            D_800E98E0[*D_8004A7C4] = 0;
        }
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            func_800FF1CC(D_800EA520[*D_8004A7C4]);
            for (fs0 = 1.0f; 0.0f <= fs0; fs0 -= fs2) {
                D_800E4550[*D_8004A7C4] = fs0;
                D_800E4710[*D_8004A7C4] = fs0;
                D_800E48D0[*D_8004A7C4] = fs0;
                func_8000B6BC(1);
            }
            func_800AFBB4(0, D_8004A7C4);
            func_800A7F74(3, 0, 7, ((s32 *)D_800E25D0)[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
            func_800AFA14();
        }
        func_8000B6BC(1);
    }
}
