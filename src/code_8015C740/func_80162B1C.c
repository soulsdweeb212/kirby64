#include "common.h"

extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A7F74(s32, s32, s32, f32, f32, f32);
extern void func_800B1900(u16);
extern s32 func_80160A20(s32);
extern s32 func_80162AB0(s32, f32, f32);
extern s32 *D_8004A7C4;
extern s32 D_800EA520[];
extern s32 D_8018E030[];

void func_80162B1C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 i;
    s32 j;

    func_800A7F74(1, 0, 3, arg1, arg2, arg3);
    func_800A7678(0xE);
    for (i = 0; i < 0x12; i++) {
        for (j = 0; j < 4; j++) {
            if (func_80160A20(j) != 0) {
                if (func_80162AB0(j, arg1, (i < 8) ? 50.0f : 200.0f) != 0) {
                    D_800EA520[D_8018E030[j]] = 0xB;
                }
            }
        }
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
