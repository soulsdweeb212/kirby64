#include "common.h"

typedef struct { u8 pad0[0x98]; void *unk98; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern Obj *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern u8 D_801CC118[];
extern f32 D_801CE354;
void func_800A9EA4(s32);
void func_800AFA14(void);

void func_801B73C0(s32 arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    obj->unk98 = D_801CC118;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = D_801CE354;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    func_800A9EA4(0x100C5);
    func_800AFA14();
}
