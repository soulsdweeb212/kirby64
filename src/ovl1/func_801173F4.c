#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0x48];
    u8 *unk4C;
} S_801173F4;

void func_800B4924(f32, s32);
s32 func_8011E244(void);
void func_80117210(void);
void func_80117328(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u16 D_800E77A0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_80126CF4[];
extern f32 D_80128D34;

void func_801173F4(S_801173F4 *arg0) {
    u8 *p = arg0->unk4C;
    s32 id = arg0->id;
    f32 val = D_80126CF4[D_800E77A0[id]];

    func_800B4924(val, id);
    if (D_800E2790[id] - D_800EA6E0[id] < val) {
        D_800E2790[id] = D_800EA6E0[id] + val;
        D_800E3210[id] = D_800E2790[id] - D_800E2CD0[id];
        D_800E98E0[id] = 10;
        D_800DEF90[*D_8004A7C4] = func_80117328;
    } else {
        if (D_800EA6E0[id] < D_800E2790[id]) {
            D_800E2790[id] = D_800EA6E0[id];
            D_800E3210[id] = D_800E2790[id] - D_800E2CD0[id];
        }
        if (*p != func_8011E244()) {
            D_800E3750[id] = 0.5f;
            D_800E3C90[id] = D_80128D34;
            D_800DEF90[*D_8004A7C4] = func_80117210;
        }
    }
}
