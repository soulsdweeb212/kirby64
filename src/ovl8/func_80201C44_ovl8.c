#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800B658C(s32 arg0);

void func_80201C44_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B658C;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA864(0x101A7, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
