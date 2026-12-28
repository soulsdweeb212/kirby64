#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B658C(s32 arg0);
void func_800B67A8(s32 arg0);
extern s32 D_801CC8D4;
extern f32 D_8021DBC4;

void func_8020D330_ovl8(s32 arg0) {
    u32 temp_v0;
    u8 *obj;

    temp_v0 = *D_8004A7C4 * 4;
    obj = *(u8 **)((u8 *)D_800E1B50 + temp_v0);
    *(s32 *)((u8 *)D_800DDFD0 + temp_v0) = 4;
    *(s32 **)(obj + 0x98) = &D_801CC8D4;
    temp_v0 = *D_8004A7C4 * 4;
    if (*(s32 *)((u8 *)D_800E98E0 + temp_v0) == 0) {
        *(void **)((u8 *)D_800DEF90 + temp_v0) = func_800B67A8;
        func_800AA018(0x1007B);
        func_800AA018(0x1007C);
    } else {
        *(void **)((u8 *)D_800DEF90 + temp_v0) = func_800B658C;
        func_800AA018(0x10081);
        func_800AA018(0x10082);
    }
    D_800E3750[*D_8004A7C4] = D_8021DBC4;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
