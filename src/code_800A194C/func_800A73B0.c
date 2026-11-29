#include "common.h"

void func_8000AAE0(void);
void func_800AC610(void);
extern u32 D_8004A3D0[2];
extern u32 D_8004A404;
extern u32 D_800D7B6C;
extern u32 D_800D7B70;
extern u32 D_800D7B74;
extern u32 D_800D7B78;
extern u32 D_800D7B7C;
extern u32 D_800D7B80;

void func_800A73B0(void) {
    D_800D7B6C = D_8004A404;
    D_800D7B70 = D_8004A3D0[0];
    D_800D7B74 = D_8004A3D0[1];
    func_8000AAE0();
    func_800AC610();
    D_800D7B6C = D_8004A404 - D_800D7B6C;
    D_800D7B70 = D_8004A3D0[0] - D_800D7B70;
    D_800D7B74 = D_8004A3D0[1] - D_800D7B74;
    if (D_800D7B78 < D_800D7B6C) {
        D_800D7B78 = D_800D7B6C;
    }
    if (D_800D7B7C < D_800D7B70) {
        D_800D7B7C = D_800D7B70;
    }
    if (D_800D7B80 < D_800D7B74) {
        D_800D7B80 = D_800D7B74;
    }
}
