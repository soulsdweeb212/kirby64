#include "common.h"

void func_800004E0(s32);
extern u64 D_80042BC8[];
extern u64 D_80042F78[];
extern u64 D_80043228[];
extern u64 D_80043F88[];

void func_80000510(void) {
    if (D_80042BC8[0] != 0xFEDCBA98) {
        func_800004E0(0);
    }
    if (D_80042F78[0] != 0xFEDCBA98) {
        func_800004E0(1);
    }
    if (D_80043228[0] != 0xFEDCBA98) {
        func_800004E0(3);
    }
    if (D_80043F88[0] != 0xFEDCBA98) {
        func_800004E0(5);
    }
}
