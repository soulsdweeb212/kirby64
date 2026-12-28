#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; } Sub80;
typedef struct { u8 pad[0x80]; Sub80 *unk80; u8 pad2[0x8]; s32 *unk8C; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Obj *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800EA8A0[];
extern s32 D_801C8838;
void func_8000B6BC(s32);
void func_800AFBB4(s32, void *);
void func_800B19F4(s32, s32);
void func_800B33F4(void);
void func_800B6A2C(s32 arg0);
void func_800B74B8(s32 arg0);
s32 func_8019B834(void);
void func_801A0D50(void *);
void func_801E5858_ovl8(s32 arg0);
void func_801E5A74_ovl8(s32 arg0);

void func_801E76EC_ovl8(s32 arg0) {
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B74B8;
    D_800DF150[*D_8004A7C4] = NULL;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    while (func_8019B834() == 0) {
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    func_800B19F4(0x30, *D_8004A7C4);
    func_800AFBB4(1, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DF150[*D_8004A7C4] = func_801E5A74_ovl8;
    D_800E1B50[*D_8004A7C4]->unk8C = &D_801C8838;
    func_801A0D50(func_801E5858_ovl8);
    D_800DDFD0[*D_8004A7C4] = 10;
    func_800B33F4();
    D_800E1B50[*D_8004A7C4]->unk80->unk10 = 0.0f;
    while (D_800E1B50[*D_8004A7C4]->unk80->unk10 < 20.0f) {
        func_8000B6BC(1);
        D_800E1B50[*D_8004A7C4]->unk80->unk10 += 2.0f;
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
