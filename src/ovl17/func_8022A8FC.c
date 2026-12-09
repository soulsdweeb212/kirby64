#include "common.h"

void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E9560[];
extern void *D_8012E91C;
extern u8 D_801923DC[];
extern u8 D_80192F64[];
extern f32 D_8022F9A0;

void func_8022A8FC(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E0490[*D_8004A7C4] = D_80192F64;
    D_8012E91C = D_801923DC;
    D_800E9560[*D_8004A7C4] = 0;
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = D_8022F9A0;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    func_801230E8(0x2037C, 0x2037D, 0);
    func_800AFA14();
}
