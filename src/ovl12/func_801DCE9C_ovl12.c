#include "common.h"

typedef struct { u8 p0[0x8C]; void *f8C; u8 p90[8]; void *f98; } E;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E0490[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E98E0[];
extern s32 D_801DAB18;
extern u8 func_801D92AC_ovl8[];
extern u8 func_801DAD8C_ovl8[];
void func_8000B6BC(s32);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B6CF8(s32 arg0);
s32 func_800F9974(s32 *, f32 *, f32);
void func_8019BB58(void);
void func_8019D958(u16);
void func_801A2ADC(void *);

void func_801DCE9C_ovl12(s32 arg0) {
    f32 d;

    func_8019BB58();
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800B19F4(0x71, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B6CF8;
    D_800DDFD0[*D_8004A7C4] = 0xD;
    D_800E1B50[*D_8004A7C4]->f8C = func_801D92AC_ovl8 + 0xD8;
    D_800E0490[*D_8004A7C4] = (s32)&D_801DAB18;
    func_801A2ADC(&D_801DAB18);
    D_800E1B50[*D_8004A7C4]->f98 = func_801DAD8C_ovl8 + 0x90;
    D_800E2E90[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4];
    func_800B33F4();
    while (D_800E98E0[D_800E0D50[D_800E0D50[*D_8004A7C4]]] != 2) {
        func_8000B6BC(1);
    }
    d = D_800E25D0[D_800E0D50[*D_8004A7C4]] - D_800E25D0[*D_8004A7C4];
    func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], d);
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    func_8000B6BC(0x258);
    D_800E98E0[*D_8004A7C4] = 0;
    func_8000B6BC(0x1E);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
