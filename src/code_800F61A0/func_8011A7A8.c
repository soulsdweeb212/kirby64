#include "common.h"

typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; } E1C;
typedef struct { s32 id; u8 pad[0x48]; u8 *p4C; } A7A8;
extern E1C D_80124E14[];
extern u16 D_800E77A0[];
extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern s32 D_800D6F24;
void func_800A7678(s32);
void func_800AA018(s32);
s32 func_8011E244(void);
s32 func_8011E368(void);

void func_8011A7A8(A7A8 *arg0) {
    u8 *p = arg0->p4C;
    s32 idx;

    if (func_8011E368() != 0 && func_8011E244() == *p) {
        idx = D_800E77A0[arg0->id];
        func_800AA018(D_80124E14[idx].c);
        D_800DEF90[*D_8004A7C4] = D_80124E14[idx].f;
        D_800D6F24 = idx - 0xCD;
        func_800A7678(0x1FD);
    }
}
