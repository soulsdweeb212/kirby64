#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern s32 D_801CBB78;
extern f32 D_8021D058;

void func_801E6D50_ovl8(s32 arg0) {
    s32 count;

    D_800DDFD0[*D_8004A7C4] = 6;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBB78;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E3750[*D_8004A7C4] = D_8021D058;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AA018(0x101F5);
    if (D_800E3210[*D_8004A7C4] > 0.0f && D_800E3750[*D_8004A7C4] < 0.0f) {
        D_800EAA60[*D_8004A7C4] = D_800E3210[*D_8004A7C4];
        count = 0;
        while (D_800EAA60[*D_8004A7C4] > 0.0f) {
            count++;
            D_800EAA60[*D_8004A7C4] += D_800E3750[*D_8004A7C4];
        }
        D_800EAA60[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] / (count == 0 ? (f32)0 : (f32)count);
        while (D_800E3210[*D_8004A7C4] > 0.0f) {
            func_8000B6BC(1);
        }
    }
    D_800EAA60[*D_8004A7C4] = 0.0f;
    D_800EA8A0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    func_800AFA14();
}
