#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Ent_80178450;
void func_8000B6BC(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800B1900(u16);
extern s32 *D_8004A7C4;
extern Ent_80178450 D_800D7178[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8018ECE4;

void func_80178450(s32 arg0) {
    s32 i;
    s32 k;
    s32 j;
    s32 found;
    s32 id;
    Ent_80178450 *e;

    func_8000B6BC(1);
    for (k = 3; k >= 0; k--) {
        found = 0;
        for (j = 0, e = D_800D7178; j != 4; j++, e++) {
            if (k == e->unkC) {
                found = 1;
                id = func_800AEC08(0x10, 0, 0x70);
                D_800E98E0[id] = 5;
                D_800E9AA0[id] = j;
                D_800E9C60[id] = e->unk4;
                id = func_800AEC08(0x10, 0, 0x70);
                D_800E98E0[id] = 4;
                D_800E9AA0[id] = j;
                D_800E9C60[id] = e->unk4;
                D_800E9E20[id] = e->unk8;
                id = func_800AEC08(0x10, 0, 0x70);
                D_800E98E0[id] = 6;
                D_800E9AA0[id] = j;
                D_800E9C60[id] = e->unk4;
            }
        }
        if (found) {
            for (i = 0; i < 8.0f; i++) {
                func_8000B6BC(1);
            }
        }
    }
    for (i = 0; i < 53.0f; i++) {
        func_8000B6BC(1);
    }
    D_800E9AA0[D_8018ECE4] = 1;
    func_800B1900(*D_8004A7C4);
}
