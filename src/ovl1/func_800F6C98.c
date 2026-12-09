#include "common.h"

void func_8000B6BC(u32);
void func_800B1900(s32);
void func_800B1F68(s32, void (*)(void));
void func_800F6C68(void);
void func_800F6C78(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B14;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800E98E0[];

void func_800F6C98(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000B6BC(120.0f * D_800D6B14);
    if (D_800E98E0[*D_8004A7C4] == 3) {
        func_800F6C68();
    }
    if (D_800E98E0[*D_8004A7C4] == 4) {
        func_800F6C78();
    }
    func_800B1900(*D_8004A7C4 & 0xFFFF);
}
