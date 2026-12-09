#include "common.h"

extern void func_800BDAA8(void);
extern void func_800BD660(void);
extern void func_800BD6E0(void);
extern void func_800BD7FC(void);
extern void func_800BD92C(void);
extern void func_800BDD98(void);
extern s16 D_800D6B30;
extern s32 D_800D6E94;
extern s32 D_800D6EA0;
extern s32 D_800D6EA4;
extern s32 D_800D6EA8;
extern s32 D_800D6EAC;
extern s32 D_800D6EB0;
extern s32 D_800D6EB4;
extern s32 D_800D6EB8;
extern s32 D_800D6EBC;
extern s32 D_800D6EC0;
extern s32 D_800F4D10;
extern s32 D_800F4D14;
extern s32 D_800D6F50;
extern u32 D_800F4D70[];
extern u32 D_800F5770[];

void func_800BDD68(void);

void func_800BDD08(void) {
    func_800BD660();
    if (D_800D6B30 != 0) {
        func_800BD6E0();
        if (D_800D6E94 == 0) {
            func_800BD7FC();
        }
        func_800BD92C();
    }
    func_800BDAA8();
}


