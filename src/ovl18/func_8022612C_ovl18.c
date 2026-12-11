#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFA14(void);

extern s32 D_8022AAF0;
extern s32 D_8022AB14;
extern f32 D_8022BC80;

void func_8022612C_ovl18(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(temp_a1 + 0x98) = &D_8022AAF0;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = D_8022BC80;
    D_800E3C90[*D_8004A7C4] = 13.0f;
    func_800AA018(0x10031);
    func_800A7678(0x165);
    while (1) {
        if (D_800E3210[*D_8004A7C4] < 0.0f) {
            D_800E3210[*D_8004A7C4] = 0;
            break;
        }
        func_8000B6BC(1);
    }
    *(s32 **)(temp_a1 + 0x98) = &D_8022AB14;
    func_800AA154(0x10030);
    func_800AA018(0x1002F);
    func_800AFA14();
}
