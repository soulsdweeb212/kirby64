#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
typedef struct { char pad[0x98]; void *f98; } O98;
extern O98 *D_800E1B50[];
extern char D_801F457C, D_801F45B8, D_801CB494;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74();
void func_801E6030(void);
void func_8019BE9C(s32);
void func_800A9EA4(s32, void *);
void func_800AA864(s32, s32);
void func_800AFA14(void);
s32 func_80018A44(s32);

void func_801E8AF8(void);

void func_801EA784(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_801F45B8);
}


