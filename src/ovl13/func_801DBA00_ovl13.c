#include "common.h"

typedef struct { u8 pad[0x10]; s32 f10; } In;
typedef struct { u8 pad[0x3C]; In *p3C; } Arg;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800EBBE0[], D_800EBDA0[], D_800EC2E0[], D_800EC4A0[];
extern void func_800AA608(s32, s32, f32, s32, f32);
extern void func_800A9F98(s32, s32);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AF27C(void);
extern void func_800AA018(s32);
extern s32 func_80018A44(s32);
extern void func_800A9EA4(s32);
extern s32 D_801DC674(s32, s32);

void func_801DBA00_ovl13(Arg *arg0) {
    s32 sp24;
    s32 sp20;

    D_800DDFD0[*D_8004A7C4] = 3;
    D_800EBDA0[*D_8004A7C4] = 0;
    D_800EBBE0[*D_8004A7C4] = D_800EBDA0[*D_8004A7C4];
    func_800AA608(arg0->p3C->f10, 0x10430, 6.0f, 0x1006B, 6.0f);
    func_800A9F98(0x10430, 0x40C00000);
    func_8000B6BC(0x22);
    func_800A7678(0x1AA);
    func_800AF27C();
    func_800AA018(0x10432);
    sp24 = func_80018A44(4);
    if (sp24 == 3) {
        sp24 = 1;
    }
    sp20 = func_80018A44(2);
    D_800EBBE0[*D_8004A7C4] = D_801DC674(0, sp24);
    if (D_800EBBE0[*D_8004A7C4] != -1) {
        D_800EC2E0[D_800EBBE0[*D_8004A7C4]] = 0;
        D_800EC4A0[D_800EBBE0[*D_8004A7C4]] = sp20;
        sp24 += 2;
        D_800EBDA0[*D_8004A7C4] = D_801DC674(0, sp24);
        if (D_800EBDA0[*D_8004A7C4] != -1) {
            D_800EC2E0[D_800EBDA0[*D_8004A7C4]] = 1;
            D_800EC4A0[D_800EBDA0[*D_8004A7C4]] = sp20 ^ 1;
        }
    }
    func_8000B6BC(0x14);
    func_800A9EA4(0x10438);
    func_8000B6BC(0x32);
    D_800DDC50[*D_8004A7C4] = 1;
}
