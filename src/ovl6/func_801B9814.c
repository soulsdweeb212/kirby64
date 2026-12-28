#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];
extern f32 D_800EB320[];
void func_800AFA14(void);

extern s32 D_801CC9AC;
extern f32 D_801CE3D0;
extern f32 D_801CE3D4;
extern f32 D_801CE3D8;
extern f32 D_801CE3DC;

void func_801B9814(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(p + 0x98) = &D_801CC9AC;
    D_800EB320[*D_8004A7C4] = D_801CE3D0;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CE3D4;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3750[*D_8004A7C4] = D_801CE3D8;
        D_800E3C90[*D_8004A7C4] = 5.0f;
    } else {
        D_800E3750[*D_8004A7C4] = D_801CE3DC;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    }
    func_800AFA14();
}
