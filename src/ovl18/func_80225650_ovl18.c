#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E41D0[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);

s32 func_80225958_ovl18();                      /* extern */
s32 func_80225B44_ovl18();                      /* extern */

void func_80225650_ovl18(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9720[*D_8004A7C4] = 0x50;
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AFBB4(1, D_8004A7C4);
    D_800E41D0[*D_8004A7C4] = 0.0f;
    func_80225958_ovl18();
    func_80225B44_ovl18();
    func_800A7678(0x168);
    func_800AFA14();
}
