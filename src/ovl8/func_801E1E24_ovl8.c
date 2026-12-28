#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
s32 func_80018A44(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9EA4(s32);
f32 func_800F9828(s32, s32);
f32 func_8019AAD0(f32, f32, f32);
void func_801A2ADC(void *);

extern s32 D_801CA9F8;
extern s32 D_801CBA10;
extern f32 D_8021BE60[];

void func_801E1E24_ovl8(s32 arg0) {
    f32 sp7C;
    f32 angle;
    f32 sp74;
    f32 sp70;
    s32 idx;
    s32 mode;
    f32 r;
    f32 var_fs0;
    s32 id;

    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E0490[*D_8004A7C4] = &D_801CA9F8;
    func_801A2ADC(&D_801CA9F8);
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBA10;
    D_800E6850[*D_8004A7C4] = 3.0f;
    D_800E3C90[*D_8004A7C4] = 3.0f;
    func_800A9EA4(0x101AF);
    mode = func_80018A44(0xA);
    if (mode >= 3) {
        idx = mode - 3;
        mode = 3;
        angle = func_8001870C(func_800F9828(*D_8004A7C4, 0), D_800E2790[0] - D_800E2790[*D_8004A7C4]);
    }
    D_800E98E0[*D_8004A7C4]--;
    var_fs0 = angle;
    if (D_800E98E0[*D_8004A7C4] >= 0) {
        do {
        switch (mode) {
        case 0:
            id = *D_8004A7C4;
            if (func_800F9828(id, 0) > 0.0f) {
                D_800E6690[*D_8004A7C4] = 0.25f;
            } else {
                D_800E6690[*D_8004A7C4] = -0.25f;
            }
            D_800E3750[*D_8004A7C4] = (D_800E2790[*D_8004A7C4] < D_800E2790[0]) ? 0.25f : -0.25f;
            break;
        case 1:
            id = *D_8004A7C4;
            var_fs0 = func_8001870C(func_800F9828(id, 0), D_800E2790[0] - D_800E2790[*D_8004A7C4]);
            D_800E6690[*D_8004A7C4] = func_8002D6E0(var_fs0) * 0.25f;
            D_800E3750[*D_8004A7C4] = func_80035810(var_fs0) * 0.25f;
            break;
        case 2:
            id = *D_8004A7C4;
            var_fs0 = func_8001870C(func_800F9828(id, 0), D_800E2790[0] - D_800E2790[*D_8004A7C4]);
            D_800E64D0[*D_8004A7C4] = func_8002D6E0(var_fs0) * 3.0f;
            D_800E3210[*D_8004A7C4] = func_80035810(var_fs0) * 3.0f;
            break;
        case 3:
            r = func_8019AAD0(var_fs0, 0.0f, 0.0f);
            if (r != 0.0f) {
                var_fs0 += (r > 0) ? D_8021BE60[idx] : -D_8021BE60[idx];
                while (6.2831855f <= var_fs0) {
                    var_fs0 -= 6.2831855f;
                }
                while (var_fs0 < 0.0f) {
                    var_fs0 += 6.2831855f;
                }
            }
            D_800E64D0[*D_8004A7C4] = func_8002D6E0(var_fs0) * 3.0f;
            D_800E3210[*D_8004A7C4] = func_80035810(var_fs0) * 3.0f;
            break;
        }
        func_8000B6BC(1);
        D_800E98E0[*D_8004A7C4]--;
        } while (D_800E98E0[*D_8004A7C4] >= 0);
    }
    D_800DDC50[*D_8004A7C4] = 8;
}
