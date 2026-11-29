#include "common.h"

void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800FD754(s32, f32, f32, f32);
void func_80118A60(void *, s32);
void func_80114E80(void);
extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern f32 D_800D6B10;
extern s32 D_800D6E18;
extern u8 D_800D6E20[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

typedef struct {
    u8 pad[0x48];
    void *unk48;
} S_80119188;

void func_80119188(S_80119188 *arg0) {
    if (D_800D6E20[D_800BE508] != 0) {
        func_80118A60(arg0, 0x3C);
    } else {
        func_80118A60(arg0, 0x1E);
        while (D_800D6E18 == 0) {
            func_8000B6BC(1);
        }
        arg0->unk48 = func_80114E80;
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        func_800FD754(1, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    }
    func_80008DA8(0);
}
