#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800EBBE0[], D_800EBDA0[], D_800EBF60[], D_800EC2E0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A9EA4(s32);
s32 func_801DC38C_ovl13(s32);
void func_801DC2A0_ovl13();

void func_801DB804_ovl13(s32 arg0) {
    s32 v;
    s32 r;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800EBF60[*D_8004A7C4] = 0;
    v = D_800EBF60[*D_8004A7C4];
    D_800EBDA0[*D_8004A7C4] = v;
    D_800EBBE0[*D_8004A7C4] = v;
    func_800A9EA4(0x10438);
    D_800EBBE0[*D_8004A7C4] = func_801DC38C_ovl13(func_80018A44(5));
    if (D_800EBBE0[*D_8004A7C4] != -1) {
        func_8000B6BC(0x14);
        do {
            r = func_80018A44(5);
        } while (r == D_800EC2E0[D_800EBBE0[*D_8004A7C4]]);
        D_800EBDA0[*D_8004A7C4] = func_801DC38C_ovl13(r);
        if (D_800EBDA0[*D_8004A7C4] != -1) {
            func_8000B6BC(0x14);
            do {
                r = func_80018A44(5);
            } while (r == D_800EC2E0[D_800EBBE0[*D_8004A7C4]] || r == D_800EC2E0[D_800EBDA0[*D_8004A7C4]]);
            D_800EBF60[*D_8004A7C4] = func_801DC38C_ovl13(r);
        }
    }
    func_801DC2A0_ovl13();
}
