#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801D152C(void);
void func_801DBDA8_ovl11(void);
extern f32 D_801E2D28;

void func_801DBA88_ovl11(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_801D152C;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801E2D28;
    while (D_800E9560[D_800D7098[7]] != 1) {
        func_8000B6BC(1);
    }
    func_801DBDA8_ovl11();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
