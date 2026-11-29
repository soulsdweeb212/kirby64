#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern f32 D_800E7B20[];
extern s32 D_800EA1A0[];
extern void func_801E2AF0(void);
void func_800B1EC8(s32, void (*)(void));

void func_80285FC4(s32 arg0) {
    if (D_800EA1A0[D_800E0D50[*D_8004A7C4]] == 0 && D_800E7B20[D_800E0D50[*D_8004A7C4]] > 0.0f) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2AF0);
    }
}

void func_80018CA0(void *);
void func_80019090(void *, s32, s32);
extern s32 D_800EAC20[];
extern s32 D_800EADE0[];
extern s32 D_800EAFA0[];

void func_8028622C(void *arg0) {
    func_80018CA0(arg0);
    func_80019090(arg0, 1, D_800EAC20[*D_8004A7C4]);
    func_80019090(arg0, 2, D_800EADE0[*D_8004A7C4]);
    func_80019090(arg0, 4, D_800EAFA0[*D_8004A7C4]);
}

extern s32 D_800EA6E0[];
extern s32 D_800EA8A0[];
extern s32 D_800EAA60[];

void func_802863DC(f32 *arg0) {
    arg0[0] = 0.0f;
    arg0[1] = 0.0f;
    arg0[2] = 1.0f;
    func_80018CA0(arg0);
    func_80019090(arg0, 1, D_800EA6E0[*D_8004A7C4]);
    func_80019090(arg0, 2, D_800EA8A0[*D_8004A7C4]);
    func_80019090(arg0, 4, D_800EAA60[*D_8004A7C4]);
}
