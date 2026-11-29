#include "common.h"

typedef struct { s32 unk0; s32 unk4; } S_8;
extern S_8 D_80126DCC[];
extern u16 D_800E77A0[];
extern f32 D_800E2790[];
extern void *D_800DEF90[];
extern s32 *D_8004A7C4;
void func_800AA018(s32);
void func_80112B4C(void);
void func_8011A9EC(void);

void func_8011AA7C(s32 *arg0) {
    s32 id = *arg0;
    u32 v;

    if (D_800E2790[id] <= D_800E2790[0]) {
        v = D_800E77A0[id];
        if (v >= 0xF5) {
            D_800DEF90[*D_8004A7C4] = func_80112B4C;
            v -= 0xF1;
            func_800AA018(D_80126DCC[v].unk4);
            func_800AA018(D_80126DCC[v].unk0);
        } else {
            D_800DEF90[*D_8004A7C4] = func_8011A9EC;
            v -= 0xD6;
            func_800AA018(D_80126DCC[v].unk4);
            func_800AA018(D_80126DCC[v].unk0);
        }
    }
}
