#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern f32 D_800EAFA0[];
void func_8019F3F0(void);
s32 func_801A0D74(s32);
void func_801D4C50_ovl8(void);

void func_801D4594_ovl8(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    switch (D_800E7880[*D_8004A7C4]) {
    case 3:
        if ((D_800E9AA0[*D_8004A7C4] & 2) || (D_800E2790[*D_8004A7C4] != D_800EAFA0[*D_8004A7C4])) {
            D_800E2790[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
        } else if ((D_800E5F90[*D_8004A7C4] == D_800E6150[*D_8004A7C4]) && (D_800E6BD0[*D_8004A7C4] == D_800E6D90[*D_8004A7C4])) {
            D_800E2790[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
        }
        break;
    case 4:
        if ((D_800E9AA0[*D_8004A7C4] & 1) || (D_800E6BD0[*D_8004A7C4] != D_800EAFA0[*D_8004A7C4])) {
            D_800E6BD0[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
        } else if (D_800E2790[*D_8004A7C4] == D_800E2CD0[*D_8004A7C4]) {
            D_800E6BD0[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
        }
        break;
    }
    func_8019F3F0();
    func_801D4C50_ovl8();
}
