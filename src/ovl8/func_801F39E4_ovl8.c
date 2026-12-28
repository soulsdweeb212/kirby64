#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8AE0[];
extern s32 D_8021C3DC;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32);
void func_801F399C_ovl8(void);
void func_801F3AC4_ovl8(void);

void func_801F39E4_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801F3AC4_ovl8;
    ((s8 *)obj)[0x42] = 2;
    ((s8 *)obj)[0x38] = -1;
    ((s8 *)obj)[0x39] = -1;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801F399C_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C3DC);
}
