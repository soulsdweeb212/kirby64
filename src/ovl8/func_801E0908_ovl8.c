#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_801C7F84;
extern u8 D_801CB494[];
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B6FD8(void);
void func_801A0D50(void *);
void func_801A3E80(s32);
void func_801E0A50_ovl8(s32 arg0);

void func_801E0908_ovl8(s32 arg0) {
    s8 *obj;
    s32 idx;

    idx = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DEF90 + idx) = func_800B6FD8;
    obj = *(s8 **)((u8 *)D_800E1B50 + idx);
    D_800DF150[*D_8004A7C4] = func_801E0A50_ovl8;
    func_801A0D50(func_801E0908_ovl8);
    D_800E6A10[*D_8004A7C4] = 1.0f;
    obj[0x42] = 0;
    obj[0x38] = -1;
    if (D_800E8AE0[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = -1;
        func_801A3E80(arg0);
    }
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
    (*(u8 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = D_801CB494;
    func_800AA018(0x10039);
    func_800AFA14();
}
