#include "common.h"

typedef struct { u8 pad[0x44]; s32 flags; } Ent;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern s32 D_800E5F90[], D_800E6150[];
extern f32 D_800E64D0[], D_800E6A10[], D_800E6BD0[], D_800E6D90[];
extern s32 D_800E8920[], D_800E98E0[], D_800E9FE0[];
extern u8 D_801CA980[];
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AFA14(void);
extern void func_800B33F4(void);
extern void func_800B531C(void);
extern void func_800BB468(s32, s32);
extern void func_800FA414(s32);
extern void func_800FBE1C(void);
extern void D_8016BC00(void);
extern void D_801A32EC(void *);

#define IDX (*D_8004A7C4)
#define E (D_800E0D50[*D_8004A7C4])

void func_801D4778(Ent *arg0) {
    D_800E98E0[IDX] = 1;
    arg0->flags |= 1;
    func_800B33F4();
    func_800FBE1C();
    func_800FA414(5);
    while (D_800E9FE0[E] == 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[IDX] = 2;
    arg0->flags ^= 1;
    func_800FA414(3);
    D_800E8920[IDX] = 0;
    D_800E5F90[IDX] = D_800E6150[IDX] = D_800E5F90[E];
    D_800E6BD0[IDX] = D_800E6D90[IDX] = D_800E6BD0[E];
    D_800E2790[IDX] = D_800E2CD0[IDX] = D_800E2790[E] + 10.0f;
    D_800E25D0[IDX] = D_800E2B10[IDX] = D_800E25D0[E];
    D_800E2950[IDX] = D_800E2E90[IDX] = D_800E2950[E];
    if (D_800E6A10[E] == 1.0f) {
        D_800E64D0[IDX] = 15.0f;
    } else {
        D_800E64D0[IDX] = -15.0f;
    }
    D_8016BC00();
    D_801A32EC(D_801CA980);
    while (D_800E98E0[IDX] == 2) {
        func_8000B6BC(1);
    }
    func_800BB468(0, 0);
    func_800A7678(0x1E9);
    D_800E98E0[IDX] = 3;
    func_800B33F4();
    if (D_800E6A10[E] == 1.0f) {
        D_800E64D0[IDX] = -3.0f;
    } else {
        D_800E64D0[IDX] = 3.0f;
    }
    D_800E3210[IDX] = 6.0f;
    D_800E3750[IDX] = -0.5f;
    D_800E3C90[IDX] = 10.0f;
    while (D_800E98E0[IDX] == 3) {
        func_8000B6BC(1);
    }
    D_800E98E0[IDX] = 4;
    D_800E8920[IDX] = 0;
    D_800DEF90[IDX] = func_800B531C;
    func_800B33F4();
    D_800E98E0[IDX] = 5;
    func_800AFA14();
}
