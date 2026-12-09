#include "common.h"

typedef struct { char pad0[0x17]; u8 unk17; char pad18[0x50]; u16 unk68; } S8012E7C0;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8760[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern S8012E7C0 D_8012E7C0;
extern u8 D_80220138[];
extern f32 D_8022F768;
void D_8021DFD0(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);

void func_8021FF90(s32 arg0) {
    f32 f;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_8021DFD0();
    f = D_8022F768;
    D_800DF150[*D_8004A7C4] = D_80220138;
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x20060, 0x1869F, 0x10);
    D_800E98E0[*D_8004A7C4] = 0;
    func_801230E8(0x202EF, 0x202F0, 0);
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E9AA0[*D_8004A7C4] = 1;
    func_801230E8(0x202ED, 0x202EE, 1);
    D_8012E7C0.unk17 = 0;
    D_8012E7C0.unk68 = 0;
    D_800E8760[*D_8004A7C4] = 0;
    func_800AFA14();
}
