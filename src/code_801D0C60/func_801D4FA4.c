#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EAA60[];
extern f32 D_800E3210[];
extern s32 D_800E83E0[];
extern s32 D_800DE510[];
void func_801D5024(void);
void func_801A0880(void);
void func_801D4440(void);
void func_800B1EC8(s32, void *);

void func_801D4FA4(void) {
    D_800EAA60[*D_8004A7C4] = 1.0f;
    func_801D5024();
}

