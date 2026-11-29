#include "common.h"

typedef struct { u8 pad[0x98]; void *f98; } Obj801EBC60;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern Obj801EBC60 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern u8 D_801F41D8[];
extern f32 D_801F4B80;
extern void func_801EBDE8(void);
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800A9EA4(s32);
extern void func_800AFA14(void);

void func_801EBC60(s32 arg0) {
    s32 *p;
    Obj801EBC60 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801EBDE8;
    obj->f98 = D_801F41D8;
    p = D_8004A7C4;
    D_800E9E20[*p] = 0;
    D_800E9720[*p] = 0x3C;
    D_800E8920[*p] = 0;
    func_800A9864(0x10098, 0x23, 0x10);
    func_800A9EA4(0x10546);
    func_800A9EA4(0x10545);
    p = D_8004A7C4;
    D_800E3210[*p] = -6.0f;
    while (D_800E9E20[*p] == 0) {
        func_8000B6BC(1);
        p = D_8004A7C4;
    }
    D_800E3210[*p] = -2.0f;
    D_800E3750[*p] = D_801F4B80;
    D_800E3C90[*p] = 2.0f;
    func_800AFA14();
}
