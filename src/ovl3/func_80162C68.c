#include "common.h"

void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AFA14(void);
extern s32 D_80186934[];
extern f32 D_80186940[3];
extern u8 D_8018E258;

void func_80162C68(s32 arg0) {
    func_800A7F74(1, 0, D_80186934[D_8018E258], D_80186940[0], D_80186940[1], D_80186940[2]);
    func_800AFA14();
}
