#include "common.h"

typedef struct {
    s32 unk0[8];
} Struct801CE750;

extern s32 *D_8004A7C4;
extern s32 D_800E8220[];
extern Struct801CE750 D_801C7DDC;
extern Struct801CE750 D_801CA7DC;
extern Struct801CE750 D_801CA7FC;
extern s32 D_801CD820[];
extern Struct801CE750 D_801CE750;
extern Struct801CE750 D_801D0A38;

void func_801BC44C(s32 arg0) {
    D_801CE750 = D_801C7DDC;
    D_801CE750.unk0[7] = D_801CD820[arg0];
    if (D_800E8220[*D_8004A7C4] == 0) {
        D_801D0A38 = D_801CA7DC;
    } else {
        D_801D0A38 = D_801CA7FC;
    }
    D_801D0A38.unk0[7] = arg0;
}
