#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
void func_800A9EA4(s32);
void func_800AFA14(void);

extern s32 D_801CB68C;

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801D4314_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB68C;
    func_800A9EA4(0x1001F);
    switch (D_800E7880[*D_8004A7C4]) {
    case 3:
        D_800EAFA0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
        D_800E64D0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = ABSF(ABSF(D_800EADE0[*D_8004A7C4]));
        break;
    case 4:
        D_800EAFA0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
        D_800E3210[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = ABSF(ABSF(D_800EADE0[*D_8004A7C4]));
        break;
    }
    func_800AFA14();
}
