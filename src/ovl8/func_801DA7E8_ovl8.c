#include "common.h"

typedef struct { f32 x; f32 y; f32 flag; f32 dist; } Target10;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern Target10 D_800E6F50[];
extern s32 D_800E98E0[];
extern f32 D_800EA8A0[];
extern s32 D_801CB8CC;
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

void func_801DA7E8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB8CC;
    func_800A9EA4(0x10197);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    if (D_800E98E0[*D_8004A7C4] <= 0) {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    while (D_800E98E0[*D_8004A7C4]--) {
        func_8000B6BC(1);
    }
    while (D_800E6F50[*D_8004A7C4].dist > 240.0f) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 3;
}
