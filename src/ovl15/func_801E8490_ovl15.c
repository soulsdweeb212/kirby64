#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; } Inner;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad2[0x3F]; Inner *unk80; } Obj;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern struct { u8 pad[0x10]; s32 unk10; } D_800D7098;
extern void *D_800DEF90[], *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[], D_800E9020[];
extern Obj *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[], D_800E98E0[], D_800E9AA0[];
extern void func_800B7560(void);
extern u8 func_801E86F4_ovl15[];
extern void func_8000B6BC(s32);
extern void func_800AA154(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);
extern void func_801A3E80(s32);

void func_801E8490_ovl15(s32 arg0) {
    Obj *sp24;
    s32 a;
    sp24 = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801E86F4_ovl15;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    sp24->unk80->unk10 = 20.0f;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    if (D_800E7880[*D_8004A7C4] & 1) {
        a = 0x105AB;
    } else {
        a = 0x105A8;
    }
    func_800AA154(a);
    D_800E98E0[*D_8004A7C4] = 1;
    while (D_800D7098.unk10 != 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10 * 4.0f);
    func_800AED20(D_800D6B10 * 4.0f);
    a = 0x105A9;
    if (D_800E7880[*D_8004A7C4] & 1) {
        a = 0x105AC;
    } else {
        a = 0x105A9;
    }
    func_800AA154(a);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    sp24->unk40 = 1;
    func_801A3E80(arg0);
}
