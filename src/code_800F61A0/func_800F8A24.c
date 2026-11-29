#include "common.h"

typedef struct { void *unk0; void *unk4; s32 unk8; s16 unkC; s16 unkE; } Unk16;
typedef struct { s32 unk0; Unk16 *unk4; } UnkTbl;
extern UnkTbl *D_80129114;
extern s32 D_800E6310[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

void func_800F8A24(s32 arg0) {
    D_800E6310[arg0] = 0;
    if (D_80129114->unk4[D_800E5F90[arg0]].unkE != 0) {
        if (D_800E6BD0[arg0] > 1.0f) {
            D_800E6BD0[arg0] -= 1.0f;
        }
        if (D_800E6BD0[arg0] < 0.0f) {
            D_800E6BD0[arg0] += 1.0f;
        }
    } else {
        if (D_800E6BD0[arg0] > 1.0f) {
            D_800E6BD0[arg0] = 1.0f;
            D_800E6310[arg0]++;
        }
        if (D_800E6BD0[arg0] < 0.0f) {
            D_800E6BD0[arg0] = 0.0f;
            D_800E6310[arg0]++;
        }
    }
}
