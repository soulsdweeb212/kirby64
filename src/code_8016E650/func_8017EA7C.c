#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018ED50[];
extern u8 D_8018EDB0, D_8018EDB8, D_8018EDB9, D_8018EDBA;
extern s32 D_800D6BAC, D_800D6BB0;
void func_8017E2A0();
void func_8017E64C(void);
void func_8017E754(void);
void func_8017E85C(void);
void func_8017E95C(void);
void func_8000B6BC(s32);
void func_8017E350(void);

void func_8017E180(void) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_8017E2A0(); break;
    case 1: func_8017E64C(); break;
    case 2: func_8017E754(); break;
    case 3: func_8017E85C(); break;
    case 4: func_8017E95C(); break;
    }
}

void func_8017E2A0(a0) s32 a0; {
    *(s32 *)&func_8018ED50[0x64] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8017E350;
    for (;;) func_8000B6BC(1);
}

void func_8017EA7C(void) {
    D_8018EDB0 = 0;
    D_8018EDB8 = 0;
    D_8018EDB9 = D_800D6BAC;
    D_8018EDBA = D_800D6BB0;
}
