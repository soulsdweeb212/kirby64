#include "common.h"

typedef struct {
    u8 pad0[0x54];
    u8 unk54;
} Obj64;

typedef struct {
    u8 pad0[0x64];
    Obj64 *unk64;
} ObjDF;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern ObjDF *D_800DFBD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801DEA5C_ovl16(void);
void func_801DDB8C_ovl16(void);

void func_801DE104_ovl16(s32 arg0) {
    Obj64 *s = D_800DFBD0[*D_8004A7C4]->unk64;

    func_801DEA5C_ovl16();
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        if (D_800E9AA0[*D_8004A7C4] == 1) {
            if (s != NULL) {
                s->unk54 = 2;
            }
        } else if (s != NULL) {
            s->unk54 = 0;
        }
        break;
    case 1:
        if (s != NULL) {
            s->unk54 = 2;
        }
        break;
    case 2:
        if (s != NULL) {
            s->unk54 = 0;
        }
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDB8C_ovl16);
        break;
    }
}
