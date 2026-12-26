#include "common.h"

typedef struct { u8 pad[0x30]; f32 unk30; } B4;
typedef struct { u8 pad[4]; B4 *unk4; } O;
extern s32 *D_8004A7C4;
extern O *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EAA60[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_8019F3F0(void);
void func_801A0D74(s32);
void func_801EA2F8_ovl8(s32);
void func_801EA628_ovl8(s32);

void func_801EA190_ovl8(s32 arg0) {
    if (D_800E8E60[*D_8004A7C4] == 0) {
        D_800DFBD0[*D_8004A7C4]->unk4->unk30 = D_800EAA60[*D_8004A7C4];
        func_801EA2F8_ovl8(arg0);
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            func_801A0D74(arg0);
            D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
            D_800E6BD0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
            D_800E25D0[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E2790[*D_8004A7C4] = D_800EB160[*D_8004A7C4];
            D_800E2950[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
            D_800E9AA0[*D_8004A7C4] = 0;
        }
        func_8019F3F0();
        return;
    }
    func_801EA628_ovl8(arg0);
}
