#include "common.h"

typedef struct { u8 pad[0x3C]; s32 unk3C; } GObjD;
typedef void (*GObjFunc)(GObjD *);
void func_8000E324(GObjD *);
extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern u32 D_800DD8D0[];
extern GObjFunc D_800DEF90[];
extern GObjFunc D_800DF150[];
extern f32 D_800E5510[], D_800E56D0[], D_800E5A50[], D_800E5C10[], D_800E5DD0[];

void func_800B0D90(GObjD *gobj) {
    if (D_800DD710[*D_8004A7C4] != -1 && !(D_800DD8D0[*D_8004A7C4] & 0x80)) {
        if (!(D_800DD8D0[*D_8004A7C4] & 2) && gobj->unk3C != 0 && D_800DEF90[*D_8004A7C4] != NULL) {
            D_800DD8D0[*D_8004A7C4] &= 0x3FFFFFFF;
            func_8000E324(gobj);
        }
        if (!(D_800DD8D0[*D_8004A7C4] & 4) && D_800DEF90[*D_8004A7C4] != NULL) {
            D_800DEF90[*D_8004A7C4](gobj);
        }
        D_800E56D0[*D_8004A7C4] = 0.0f;
        D_800E5510[*D_8004A7C4] = D_800E56D0[*D_8004A7C4];
        D_800E5DD0[*D_8004A7C4] = 0.0f;
        D_800E5A50[*D_8004A7C4] = D_800E5C10[*D_8004A7C4] = D_800E5DD0[*D_8004A7C4];
        if (D_800DF150[*D_8004A7C4] != NULL && !(D_800DD8D0[*D_8004A7C4] & 8)) {
            D_800DF150[*D_8004A7C4](gobj);
        }
    }
}
