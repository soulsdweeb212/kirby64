#include "common.h"

typedef struct {
    s32 w[8];
} Struct801D0A58;

extern s32 *D_8004A7C4;
extern s32 D_800E8220[];
extern Struct801D0A58 D_801CA6F4;
extern Struct801D0A58 D_801CA738;
extern Struct801D0A58 D_801D0A58;

void func_801BC1AC(s32 arg0) {
    if (D_800E8220[*D_8004A7C4] == 0) {
        D_801D0A58 = D_801CA6F4;
    } else {
        D_801D0A58 = D_801CA738;
    }
    D_801D0A58.w[7] = arg0;
}
