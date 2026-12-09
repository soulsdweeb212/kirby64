#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } Ent;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E98E0[], D_800E9AA0[];
extern Ent *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[];
extern u8 D_801CCB80[];
extern f32 D_801E313C, D_801E3148;
extern void func_8000B6BC(s32);
extern s32 func_80018A44(s32);
extern void func_800AA018(s32);
extern void func_800AFA14(void);

void func_801E2B84_ovl13(s32 arg0) {
    Ent *e;
    s32 n;

    e = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    e->unk98 = D_801CCB80;
    func_800AA018(0x1012B);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801E313C;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    n = func_80018A44(3);
    D_800E98E0[*D_8004A7C4] = n + 2;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8000B6BC(5);
    while (TRUE) {
        if (D_800E98E0[*D_8004A7C4] == 1) {
            D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.6f;
            D_800E3750[*D_8004A7C4] = -0.4f;
        }
        func_8000B6BC(10);
        D_800E98E0[*D_8004A7C4]--;
        D_800E9AA0[*D_8004A7C4] = 1;
        if (D_800E98E0[*D_8004A7C4] <= 0) {
            break;
        }
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 6.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801E3148;
    func_800AFA14();
}
