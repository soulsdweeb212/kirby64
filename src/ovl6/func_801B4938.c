#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DE510[];
extern s32 D_800E83E0[];
extern char D_801CA738[];
extern char D_801CB0BC[];
void func_800B1EC8(void *, void *);
void *func_801117BC(void *, s32);
void func_80111C4C(void *);
s32 func_801A0D74(s32);
void func_801A36CC(void *);
void func_801A3864(void);
void func_801A3938(void *);
void func_801AC11C(void);
void func_801AC33C(void);

void func_801B4938(s32 arg0) {

    s32 v = D_800E83E0[*D_8004A7C4];

    if (v != 0) {
        if (v == 0x12) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AC33C);
        } else {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AC11C);
        }
        return;
    }
    if (func_801A0D74(arg0) != 0) {
        func_801A3938(D_801CB0BC);
        func_801A36CC(func_801A3864);
    }
    func_80111C4C(func_801117BC(D_801CA738, *D_8004A7C4));
}
