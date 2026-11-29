#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE190[];
extern s32 D_800DEA50[];
extern s32 D_800DDE10[];
extern char D_80227AA8[];
extern char D_8022F530[];
void func_800AFA14(void);
void func_800B1F68(s32, void *);
void func_800A447C(s32, s32, void *);

void func_8029CA24(s32 arg0) {
    D_800DE190[*D_8004A7C4] = 0;
    func_800AFA14();
}

void func_8029E2B8(s32 arg0) {
    D_800DE190[*D_8004A7C4] = 1;
    func_800AFA14();
}

void func_8029F4BC(s32 arg0) {
    D_800DE190[*D_8004A7C4] = 2;
    func_800AFA14();
}

void func_8029FEF8(s32 arg0) {
    func_800B1F68(D_800DEA50[*D_8004A7C4], D_80227AA8);
    func_800A447C(D_800DDE10[*D_8004A7C4], 3, D_8022F530);
}
