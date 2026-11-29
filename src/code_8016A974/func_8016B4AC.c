#include "common.h"

typedef struct { u8 pad[0x40]; f32 f40; } Obj8016B4AC;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern u8 D_8016C410[];
extern s32 D_8018E268[];

void func_8016B4AC(Obj8016B4AC *arg0, s32 arg1) {
    s32 timer;

    D_800E98E0[*D_8004A7C4] = arg1;
    D_800DF150[*D_8004A7C4] = D_8016C410;
    func_800A9864(0x300AA, 99999, 0x10);
    func_800AA018(0x3009F);
    timer = 0;
    while (D_800E9C60[D_8018E268[arg1]] == 1) {
        if (timer != 0) {
            timer--;
            if (timer == 0) {
                func_800AECC0(2.0f);
                func_800AED20(2.0f);
            }
        }
        if (arg0->f40 == 20.0f) {
            func_800AECC0(0.0f);
            timer = 10;
            func_800AED20(0.0f);
        }
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
