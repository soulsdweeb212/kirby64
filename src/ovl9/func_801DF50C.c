#include "common.h"
typedef struct { f32 f0; char pad[0xC]; s32 f10; } SUB;
typedef struct { char p[0x88]; SUB *u88; char *u8C; char q[8]; char *u98; } EN;
extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA520[];
extern EN *D_800E1B50[];
extern f32 D_800E2790[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E7B20[], D_800E9020[], D_800EA6E0[], D_800EA8A0[];
extern char D_801F3A84[], D_801F4094[], D_801F344C[];
extern f32 D_801F4338[], D_801F4364[], D_801F4390[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A9760(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800BC1FC(s32);
f32 func_800F9828(s32, s32);
void func_80198880(void *);
void func_801A2ADC(s32);
void func_801DFCC0(void);
void func_801DFE64(void);
#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801DF50C(s32 arg0) {
    EN *e;
    f32 r, z;
    e = D_800E1B50[I];
    func_801DFE64();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[I] = 0xA;
    D_800E1B50[I]->u8C = D_801F3A84;
    D_800E1B50[I]->u98 = D_801F4094;
    func_800B33F4();
    func_800A9760(0x1005D);
    func_800AA018(0x10305);
    func_800AA018(0x10304);
    z = 0.0f;
    if (z != D_800E9020[I]) func_801DFCC0();
    else func_800AF27C();
    func_800AA018(0x10307);
    func_800AA018(0x10306);
    if (z != D_800E9020[I]) func_801DFCC0();
    else func_800AF27C();
    D_800E9020[I] = z;
    D_800E64D0[I] = z;
    D_800E3210[I] = z;
    func_80198880(D_801F344C);
    func_801A2ADC(e->u88->f10);
    D_800E1B50[I]->u8C = D_801F3A84;
    D_800E9E20[I] = 0;
    D_800EA520[I] = 0;
    while (D_800EA520[I] < 10) {
        D_800E6850[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800E3C90[I] = ABS(D_801F4338[D_800EA520[I]]);
        D_800EA8A0[I] = 200.0f;
        D_800EA6E0[I] = D_800EA8A0[I];
        while (D_800EA520[I] < 11 && (D_801F4390[D_800EA520[I]] < D_800EA6E0[I] || D_801F4390[D_800EA520[I]] < D_800EA8A0[I])) {
            D_800EA6E0[I] = ((r = func_800F9828(I, D_800E0D50[I])) < 0) ? -(r = func_800F9828(I, D_800E0D50[I])) : (r = func_800F9828(I, D_800E0D50[I]));
            if (z < r) D_800E6690[I] = -D_801F4364[D_800EA520[I]];
            else D_800E6690[I] = D_801F4364[D_800EA520[I]];
            D_800EA8A0[I] = (D_800E2790[I] < D_800E2790[D_800E0D50[I]]) ? -(D_800E2790[I] - D_800E2790[D_800E0D50[I]]) : (D_800E2790[I] - D_800E2790[D_800E0D50[I]]);
            D_800E3750[I] = (D_800E2790[I] < D_800E2790[D_800E0D50[I]]) ? -D_801F4364[D_800EA520[I]] : D_801F4364[D_800EA520[I]];
            func_8000B6BC(1);
        }
        D_800EA520[I]++;
    }
    func_800AF27C();
    D_800E7B20[I] = e->u88->f0;
    func_800BC1FC((s32)D_800E7B20[I]);
    func_800AF27C();
    func_800AF27C();
    D_800E98E0[I] = func_80018A44(4);
    D_800E9AA0[I] = func_80018A44(4);
    D_800E9C60[I] = func_80018A44(6);
    D_800DDC50[I] = 0xB;
}
