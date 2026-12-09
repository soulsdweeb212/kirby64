#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A75B0(s32, s32);
void func_8000A5FC(s32 *, s32, u8, s32, u8);
extern s32 *D_8004A7C4;
extern s32 D_800D4F10[];
extern s32 D_800E0810[];

void func_800AFC20(s32 a, s32 b);

void func_800AFBEC(s32 a, s32 b, s32 c);

void func_800AFA14(void);

void func_800AF9B8(u16 a, u8 b) {
    func_8000A5FC(D_8004A7C4, D_800D4F10[a], b, D_800E0810[*D_8004A7C4], b);
}
