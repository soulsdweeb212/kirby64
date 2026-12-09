#include "common.h"

typedef struct { u8 pad[0x54]; u8 unk54; } S54;
typedef struct { u8 pad[0x30]; S54 *unk30; } S30;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern S30 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u32 D_800E8060[];
extern s32 D_800E8920;
extern f32 D_8022F750;
void D_8021DFD0(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);

void func_8021F174(s32 arg0) {
    f32 f;

    D_8021DFD0();
    f = D_8022F750;
    D_800DF150[*D_8004A7C4] = 0;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006B, 0x1869F, 0x10);
    D_800DFBD0[*D_8004A7C4]->unk30->unk54 = 2;
    func_801230E8(0x203BC, 0x203BD, 0);
    while (D_800E8060[D_800E0D50[*D_8004A7C4]] == 0) {
        func_8000B6BC(1);
    }
    while (1) {
        if (D_800E8920 != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    func_801230E8(0x203B0, 0x203B1, 1);
    func_801230E8(0x203BE, 0x203BF, 0);
    while (D_800E8060[D_800E0D50[*D_8004A7C4]] == 1U) {
        func_8000B6BC(1);
    }
    D_800DFBD0[*D_8004A7C4]->unk30->unk54 = 1U;
    func_801230E8(0x203A6, 0x203A7, 0);
    func_800AFA14();
}
