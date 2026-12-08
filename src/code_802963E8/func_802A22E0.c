#include "common.h"

void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8012307C(s32, s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u32 D_800E8AE0[];
extern u8 D_8012E7C7;
extern s32 D_8012E7F8;

void func_802A22E0(s32 arg0) {
    u32 temp_v1;

    D_8012E7C7 = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    temp_v1 = D_800E8AE0[*D_8004A7C4];
    if (temp_v1 == 0) {
        func_800A7678(0x45);
        func_800A8100(5, 1, 0, 0);
    } else if ((temp_v1 & 7) == 1) {
        func_800A8100(5, 1, 6, 0);
    }
    func_800AECC0(1.5f);
    func_800AED20(1.5f);
    func_8012307C(0x2039A, 0x2039B, D_8012E7F8, 0);
    func_800AFA14();
}
