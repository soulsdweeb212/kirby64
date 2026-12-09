#include "common.h"

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad1[0x38 - 8];
    f32 unk38;
    u8 pad2[0x44 - 0x3C];
    s32 unk44;
    u8 pad3[0x154 - 0x48];
    s32 unk154;
    s32 pad158;
    void *unk15C;
} S7C0;
extern S7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern u16 D_800D6FE8;
extern void *D_800E0490[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8920[];
extern f32 D_80128EF0;
extern u8 D_801923DC[];
extern u8 D_801926E8[];
extern u8 D_80192F64[];
extern u8 func_80190354[];

s32 func_800AA888(s32);
void func_8011CF58(void);
void func_80122F08(s32);
void func_80122F6C(s32, s32);

void func_8011D67C(void) {
    f32 f;
    s32 *idx;

    if (D_800D6FB2 == 2) {
        func_8011CF58();
        idx = D_8004A7C4;
        D_800E0490[*idx] = D_80192F64;
        D_8012E7C0.unk15C = D_801923DC;
        D_8012E7C0.unk154 = 2;
    } else {
        if (func_800AA888(0x20007) == 0) {
            func_8011CF58();
            func_80122F08(0x20007);
            D_800E0490[*D_8004A7C4] = D_801926E8;
            D_8012E7C0.unk15C = func_80190354 + 4;
            D_8012E7C0.unk154 = 2;
        }
        idx = D_8004A7C4;
    }
    f = D_80128EF0;
    D_800E4550[*idx] = f;
    D_800E4710[*idx] = f;
    D_800E48D0[*idx] = f;
    if (D_800E8920[*idx] == 1) {
        if (D_800D6FE8 & 0x400) {
            func_80122F6C(9, 0xE);
        } else if (D_800D6FE8 & 0x300) {
            if (D_8012E7C0.unk7 != 0) {
                D_8012E7C0.unk44 = 0;
                D_8012E7C0.unk38 = 0.0f;
                func_80122F6C(2, 4);
            } else {
                func_80122F6C(1, 3);
            }
        } else {
            func_80122F6C(0, 1);
        }
    } else {
        func_80122F6C(6, 6);
    }
}
