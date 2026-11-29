#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EAA60[];
extern f32 D_800EADE0[];
void func_801D5024(void);
void func_801D57E0(void);

void func_801D4FE4(void) {
    D_800EAA60[*D_8004A7C4] = -1.0f;
    func_801D5024();
}

void func_801D56E0(void) {
    D_800EADE0[*D_8004A7C4] = -14.0f;
    func_801D57E0();
}

void func_801D5720(void) {
    D_800EADE0[*D_8004A7C4] = -12.0f;
    func_801D57E0();
}

void func_801D5760(void) {
    D_800EADE0[*D_8004A7C4] = -16.0f;
    func_801D57E0();
}
