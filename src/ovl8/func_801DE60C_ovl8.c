#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EAC20[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
f32 func_800F8824(void *arg0, f32 arg1);
void func_8019F3F0(void);
void func_801A0D74(void);
void func_801DCA78_ovl8(s32 arg0);
void func_801DF454_ovl8(s32);

void func_801DE60C_ovl8(s32 arg0) {
    u8 *sp1C;
    f32 temp;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_801A0D74();
    if (D_800E8920[*D_8004A7C4] == 1) {
        temp = func_800F8824(*(void **)(sp1C + 0x78), D_800E17D0[*D_8004A7C4]);
        if (temp != 0.0f) {
            if (temp > 0.0f) {
                D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            }
            D_800EAC20[*D_8004A7C4] = (D_800E8920[*D_8004A7C4] == 0) ? 0.0f : ((D_800E8AE0[*D_8004A7C4] & 1) ? 0.5f : 1.0f);
            D_800E2CD0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] + 10.0f;
            if (D_800E8920[*D_8004A7C4] == 1) {
                func_800A7678(0xA4);
            }
            if (D_800E8920[*D_8004A7C4] == 0) {
                D_800DDC50[*D_8004A7C4] = 4;
            } else {
                D_800DDC50[*D_8004A7C4] = 3;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
        }
    }
    func_8019F3F0();
    func_801DF454_ovl8(arg0);
}
