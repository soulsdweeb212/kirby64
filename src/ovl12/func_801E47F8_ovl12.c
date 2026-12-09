#include "common.h"

typedef struct { u8 pad0[0x39]; s8 unk39; u8 pad3A[0x98 - 0x3A]; void *unk98; } Obj;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Obj *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 D_801DAD20[];
extern f32 D_801E5E20;
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_801A3E80(s32);

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_801E47F8_ovl12(s32 arg0) {
    f32 v;

    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->unk98 = D_801DAD20;
    func_800AECC0(D_800D6B10 * 4.0f);
    func_800AED20(D_800D6B10 * 4.0f);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->unk39 = -1;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 240;
    func_800AA018(0x10158);
    func_800AA018(0x10159);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
    func_8000B6BC(8);
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = D_801E5E20;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (--D_800E9AA0[*D_8004A7C4] > 0) {
        v = D_800E3750[*D_8004A7C4];
        if (v < 0) {
            if (D_800E3210[*D_8004A7C4] < -8.0f) {
                D_800E3750[*D_8004A7C4] = ABS(v);
            }
        } else if (D_800E3210[*D_8004A7C4] > 8.0f) {
            D_800E3750[*D_8004A7C4] = -ABS(v);
        }
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = -1;
    func_801A3E80(arg0);
}
