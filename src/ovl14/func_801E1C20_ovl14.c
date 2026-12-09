#include "common.h"

typedef struct { u8 a; u8 b; u8 pad[10]; s32 c; s32 pad2[3]; } T;
typedef struct { u8 pad[0x10]; s32 unk10; } P;
typedef struct { u8 pad[0x8C]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern P *D_800DFBD0[];
extern O *D_800E1B50[];
extern s32 D_800E9FE0[], D_800EBF60[];
extern u8 D_801D8F70[], D_801D8F94[], D_801D8FB8[], D_801D8FDC[];
extern s32 D_801E1B98(s32, T *);
extern void D_80169430(s32, u8, u8, s32);

void func_801E1C20_ovl14(s32 arg0) {
    T t;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D8F70;
    if (D_801E1B98(D_800DFBD0[*D_8004A7C4]->unk10, &t)) {
        D_80169430(t.c, t.a, t.b, 0xB);
        D_800EBF60[*D_8004A7C4] = 0;
        D_800E9FE0[*D_8004A7C4] = 0;
    } else {
        D_800E1B50[*D_8004A7C4]->unk8C = D_801D8F94;
        if (D_801E1B98(D_800DFBD0[*D_8004A7C4]->unk10, &t)) {
            D_80169430(t.c, t.a, t.b, 0xC);
            D_800EBF60[*D_8004A7C4] = 0;
            D_800E9FE0[*D_8004A7C4] = 0;
        } else {
            D_800E1B50[*D_8004A7C4]->unk8C = D_801D8FB8;
            if (D_801E1B98(D_800DFBD0[*D_8004A7C4]->unk10, &t)) {
                D_80169430(t.c, t.a, t.b, 0xD);
                D_800EBF60[*D_8004A7C4] = 0;
                D_800E9FE0[*D_8004A7C4] = 0;
            } else {
                D_800E1B50[*D_8004A7C4]->unk8C = D_801D8FDC;
                if (D_801E1B98(D_800DFBD0[*D_8004A7C4]->unk10, &t)) {
                    D_80169430(t.c, t.a, t.b, 0xE);
                    D_800EBF60[*D_8004A7C4] = 0;
                    D_800E9FE0[*D_8004A7C4] = 0;
                }
            }
        }
    }
}
