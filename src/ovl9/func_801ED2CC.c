#include "common.h"

typedef struct Ent { u8 pad[0x98]; void *unk98; } Ent;
extern u32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_801F4148[];
extern f32 D_801F4BBC;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B3520(void);
void func_800B79F4(void);
void func_800FB914(s32);

void func_801ED2CC(s32 arg0) {
    Ent *ent;

    ent = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DDFD0[*D_8004A7C4] = 5;
    ent->unk98 = D_801F4148;
    func_800AA018(0x1025A);
    func_800AA018(0x1025B);
    func_800B3520();
    func_800A7678(0x1F5);
    func_800FB914(1);
    func_800AF27C();
    func_800AA018(0x10262);
    func_800AA018(0x10263);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.5f;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = D_801F4BBC;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x1EC);
    func_800AF27C();
    func_800AA018(0x10260);
    func_800AA018(0x10261);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.5f;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x1EC);
    func_8000B6BC(16);
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x1EC);
    func_800AF27C();
    if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_800E25D0[*D_8004A7C4] > 0.0f) ||
        (D_800E6A10[*D_8004A7C4] == -1.0f && D_800E25D0[*D_8004A7C4] < 0.0f)) {
        func_800AA018(0x10260);
        func_800AA018(0x10261);
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
        D_800E3C90[*D_8004A7C4] = 8.0f;
        D_800E8920[*D_8004A7C4] = 0;
        func_800A7678(0x1EC);
        func_8000B6BC(16);
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E8920[*D_8004A7C4] = 0;
        func_800A7678(0x1EC);
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 6;
}
