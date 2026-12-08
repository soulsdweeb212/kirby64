#include "common.h"

extern char D_80123E90[];
extern char D_800D7010[], D_800D7028[], D_800D7040[], D_80124000[];
extern s32 D_800BE4F8, D_800BE4FC, D_800BE534;
extern void func_8011C2A0(void);
extern void func_800A5404(char *, char *);

void func_800F6AB0(u32 **a);

void func_800F6C40(s32 a, s32 b);

void func_800F6E0C(s32 a, s32 b, s32 c);

void func_800F7258(s32 a) {
    func_800A5404(D_800D7010, D_80124000);
    func_800A5404(D_800D7028, D_80124000);
    func_800A5404(D_800D7040, D_80124000);
}
