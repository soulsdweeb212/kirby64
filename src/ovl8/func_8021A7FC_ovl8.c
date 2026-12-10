#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA608(s32, s32, f32, s32, f32);
void func_800AFA14(void);

void func_8021A7FC_ovl8(void *arg0) {
    D_800EA520[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA608((*(s32 *)((u8 *)(arg0) + 0x3C)), 0x105CC, 0.0f, 0x100BF, 3.0f);
    func_800AA154(0x105CC);
    func_800AA018(0x105CD);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        do {
            func_8000B6BC(1);
        } while (D_800E9C60[*D_8004A7C4] != 0);
    }
    func_800AA608((*(s32 *)((u8 *)(arg0) + 0x3C)), 0x105CE, 0.0f, 0x100BF, 3.0f);
    func_800AA154(0x105CE);
    D_800EA520[*D_8004A7C4] = 1;
    func_800AFA14();
}
