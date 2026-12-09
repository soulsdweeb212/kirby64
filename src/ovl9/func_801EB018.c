#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
typedef struct { char pad[0x98]; void *f98; } O98;
extern O98 *D_800E1B50[];
extern char D_801CB494;
void func_800A9EA4(s32, void *);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_801EB018(s32 a) {
    O98 *o = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    o->f98 = &D_801CB494;
    func_800A9EA4(0x10396, o);
    func_800AA864(0x10395, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
