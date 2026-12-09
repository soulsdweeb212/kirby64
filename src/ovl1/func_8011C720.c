#include "common.h"

extern u16 D_800D6FB0;
extern u16 D_800D6FB2;
extern s32 D_8012E7E8;
extern s32 func_800F8560(void);
extern void func_8016BF60(s32);
extern void func_801F0050(s32);
extern void func_800A7678(s32);
extern void func_800AFA14(void);

void func_8011C720(s32 arg0) {
    D_800D6FB2 = 0;
    D_800D6FB0 = 0;
    D_8012E7E8 = 0;
    switch (func_800F8560()) {
    case 0:
    case 1:
    case 2:
    case 10:
        func_8016BF60(arg0);
        break;
    case 3:
        func_801F0050(arg0);
        break;
    case 4:
        func_800A7678(0x136);
        D_800D6FB0 = 0x102;
        func_8016BF60(arg0);
        break;
    case 5:
        D_800D6FB0 = 0x101;
        func_8016BF60(arg0);
        break;
    case 6:
        D_800D6FB0 = 0x100;
        func_8016BF60(arg0);
        break;
    case 8:
        D_800D6FB0 = 0x200;
        func_8016BF60(arg0);
        break;
    case 9:
        D_8012E7E8 = 1;
        func_8016BF60(arg0);
        break;
    }
    func_800AFA14();
}
