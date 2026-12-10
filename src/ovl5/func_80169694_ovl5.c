#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_801CA980[];
void func_800A447C(s32, s32, void *);
void func_801A32EC(void *);
void func_801A3938(void *);

extern s32 D_80196910;

void func_80169694_ovl5(s32 arg0) {
    func_801A32EC(D_801CA980);
    func_801A3938(NULL);
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x11, &D_80196910);
}
