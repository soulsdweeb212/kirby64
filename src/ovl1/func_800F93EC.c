#include "common.h"

typedef struct { s16 pad[7]; s16 fE; } Rec;
typedef struct { Rec *r; s32 f4; s32 f8; s32 fC; } Ent;
typedef struct { s32 p0; Ent *f4; } Tbl;
extern Tbl *D_80129114;
extern s32 D_800E5F90[];

s32 func_800F93EC(s32 arg0) {
    Rec *r = D_80129114->f4[D_800E5F90[arg0]].r;
    if (r->fE & 1) {
        return 1;
    }
    return 0;
}
