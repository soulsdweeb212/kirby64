#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4f;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern Vec4f D_800E6F50[];
extern s32 D_800E8E60[];
extern u8 D_801C8958[];
extern u8 D_801CB470[];
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);

void func_801EA048_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801C8958;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB470;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    func_8000B6BC(0x3C);
    if (D_800E8E60[*D_8004A7C4] == 0) {
        while (D_800E6F50[*D_8004A7C4].w >= 480.0f) {
            func_8000B6BC(1);
        }
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
