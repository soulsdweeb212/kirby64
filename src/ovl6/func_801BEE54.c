#include "common.h"
extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
s32 func_8019A7E8(f32);
void func_8019BE9C(s32);
void func_801BEF18(void);

void func_801BEE54(s32 arg0) {
    u8 *sp1C;
    s32 v;
    v = D_800E98E0[*D_8004A7C4];
    sp1C = D_800E1B50[*D_8004A7C4];
    if (v == 1) {
        func_801BEF18();
        func_8019BE9C(2);
        if (sp1C[0x3C] == 0 && func_8019A7E8(30.0f) != 0) {
            D_800E98E0[*D_8004A7C4] = 2;
        }
    } else if (v == 2) {
        func_801BEF18();
        func_8019BE9C(2);
    }
}
