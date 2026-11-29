#include "common.h"

typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; } Ent;
typedef struct { s32 p0; Ent *f4; } Tbl;
extern Tbl *D_80129114;
extern s32 D_80129118;
void func_8001E300(f32 *, s32, f32);

s32 func_800F9020(f32 *arg0, s32 arg1, f32 arg2) {
    if (arg1 >= D_80129118 || arg1 < 0 || arg2 < 0.0f || arg2 > 1.0f) {
        arg0[0] = arg0[1] = arg0[2] = 0.0f;
        return 1;
    }
    func_8001E300(arg0, D_80129114->f4[arg1].f4, arg2);
    return 0;
}
