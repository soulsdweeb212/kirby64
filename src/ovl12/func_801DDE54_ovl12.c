#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern u8 D_801D93A8[];
extern s32 D_801DAAF0;
extern s32 D_801E5B90[];
extern void func_801DAD8C_ovl8(void);
s32 func_80018A44(s32);
void func_800AA154(s32);
void func_800AA864(s32, s32);
void func_800B33F4(void);
void func_801A2ADC(void *);

void func_801DDE54_ovl12(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D93A8;
    D_800E0490[*D_8004A7C4] = &D_801DAAF0;
    func_801A2ADC(&D_801DAAF0);
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x98) = func_801DAD8C_ovl8;
    func_800B33F4();
    func_800AA154(0x10423);
    func_800AA864(0x10427, 2);
    func_800AA154(0x10429);
    switch (D_800E9AA0[*D_8004A7C4]) {
        case 0:
            if (func_80018A44(2) == 0) {
                D_800E9AA0[*D_8004A7C4] = 1;
            } else {
                D_800E9AA0[*D_8004A7C4] = 2;
            }
            break;
        case 1:
            D_800E9AA0[*D_8004A7C4] = 2;
            break;
        case 2:
            if (func_80018A44(2) == 0) {
                D_800E9AA0[*D_8004A7C4] = 3;
            } else {
                D_800E9AA0[*D_8004A7C4] = 0;
            }
            break;
        case 3:
            D_800E9AA0[*D_8004A7C4] = 0;
            break;
    }
    D_800DDC50[*D_8004A7C4] = D_801E5B90[D_800E9AA0[*D_8004A7C4]];
}
