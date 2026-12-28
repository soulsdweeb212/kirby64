#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern s32 D_800E93A0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801E0938_ovl11(s32 arg0) {
    s32 var_s0;

    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E93A0[*D_8004A7C4] = 0x1E0;
    var_s0 = 0x1E0;
    if (D_800E9E20[*D_8004A7C4] == 0) {
        do {
            func_8000B6BC(1);
            var_s0 -= 1;
            D_800E93A0[*D_8004A7C4] -= 1;
            if ((var_s0 == 0) || (D_800D7098[6] == -1)) {
                D_800E9E20[*D_8004A7C4] = 1;
            }
        } while (D_800E9E20[*D_8004A7C4] == 0);
    }
    func_800AFA14();
}
