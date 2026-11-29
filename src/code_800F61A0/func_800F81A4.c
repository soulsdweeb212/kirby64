#include "common.h"

s32 func_800AEC08(s32, s32, s32);
s32 func_800F8560(void);
void func_800FA414(s32);
void func_800FBF18(s32);
void func_8010137C(void);
extern s32 D_801290D0;
extern s32 D_801290D4;
extern s32 *D_801290D8;
extern s32 D_80129138;
extern s32 D_8012913C;
extern s32 D_80129140;
extern s32 D_80129144;
extern s32 D_801292E0;
extern s32 D_8012B9B0;

void func_800F81A4(void) {
    D_801290D0 = func_800AEC08(0x24, 0x4A, 0x50);
    if (D_801290D8[1] != 0) {
        D_801290D4 = func_800AEC08(0x25, 0x4A, 0x50);
    }
    if (D_8012B9B0 != 0) {
        func_8010137C();
    }
    func_800FA414(2);
    D_80129138 = D_8012913C = 0;
    D_80129140 = 0;
    D_80129144 = -1;
    D_801292E0 = 9999;
    if (func_800F8560() == 9) {
        func_800FA414(0xC);
        func_800FBF18(0);
    }
}
