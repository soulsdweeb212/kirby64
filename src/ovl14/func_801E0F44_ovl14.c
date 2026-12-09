#include "common.h"

typedef struct { u8 p0[0x10]; s32 f10; s32 f14; s32 f18; u8 p1c[0x3C]; s32 f58; u8 p5c[0x54]; s32 fB0; } Ob;
typedef struct { u8 pad[0x8C]; s32 f8C; } Ent;
typedef struct { f32 a; f32 b; } Pr;
extern s32 *D_8004A7C4;
extern u32 D_800BE4EC;
extern s32 D_800D7098, D_800DFF50[], D_800E0D50[], D_800EA360[];
extern Ob *D_800DFBD0[];
extern Ent *D_800E1B50[];
extern f32 D_800E3050[], D_800EA6E0[], D_800EA8A0[], D_800EAA60[];
extern Pr D_80129210;
extern s32 D_801D8E98, D_801D9120, D_801D921C, D_801D92AC;
extern s32 D_801E665C[];
extern s32 D_801E6670;
extern void D_801E1E88(void);
extern void D_801E19D0(s32, s32, s32);
extern void func_800A8100(s32, s32, s32, s32);

void func_801E0F44_ovl14(void) {
    s32 *p;
    D_800D7098 = 0;
    D_80129210.b += D_800EA8A0[*D_8004A7C4];
    if (D_800EAA60[*D_8004A7C4] < D_80129210.b) {
        D_80129210.b = D_800EAA60[*D_8004A7C4];
    }
    if (D_80129210.b < 70.0f) {
        D_80129210.b = 70.0f;
    }
    if (D_800EA360[*D_8004A7C4] != 0) { D_800EA6E0[D_800E0D50[*D_8004A7C4]] = D_800E3050[*D_8004A7C4]; } else { D_800EA6E0[D_800E0D50[*D_8004A7C4]] = 0.0f; }
    D_801E1E88();
    if (D_800DFF50[*D_8004A7C4] == 0x103D7) {
        D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801D92AC;
        D_801E19D0(D_800DFBD0[*D_8004A7C4]->f10, D_800DFBD0[*D_8004A7C4]->f58, 0);
        D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801D9120;
        D_801E19D0(D_800DFBD0[*D_8004A7C4]->f18, 0, 0);
        return;
    }
    D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801D8E98;
    D_801E19D0(D_800DFBD0[*D_8004A7C4]->f10, D_800DFBD0[*D_8004A7C4]->f58, 0);
    if (D_800DFF50[*D_8004A7C4] == 0x103D3) {
        D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801D921C;
        D_801E19D0(D_800DFBD0[*D_8004A7C4]->fB0, D_800DFBD0[*D_8004A7C4]->fB0, 0);
        if ((D_800BE4EC >> 3) == 0) {
            p = D_801E665C;
            do {
                func_800A8100(6, 2, 0xC, ((s32 *)D_800DFBD0[*D_8004A7C4])[*p]);
                p++;
            } while (p != (s32 *)&D_801E6670);
        }
    }
}
