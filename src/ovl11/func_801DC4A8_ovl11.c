#include "common.h"

typedef struct {
    s32 unk0[6];
    s32 unk18;
} S_800D7098;

extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern s32 D_800DDFD0[];
extern f32 D_800E6690[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801DBFAC_ovl11(void);

void func_801DC4A8_ovl11(s32 arg0) {
    s32 i;

    D_800E9720[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E9E20[*D_8004A7C4] = 0;
    i = 360;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_801DBFAC_ovl11();
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
        i--;
        if (i == 0 || D_800D7098.unk18 == -1) {
            D_800E9E20[*D_8004A7C4] = 1;
        }
    }
    D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
    func_800AFA14();
}
