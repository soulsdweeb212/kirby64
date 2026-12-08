#include "common.h"

extern s32 D_8012EB00[];
extern s32 D_8015A7C0[];
extern s32 D_8015A7DC[];
extern s32 D_8015C058[];
extern s32 D_8015C074[];
extern s32 D_8015C710;
extern s16 D_803B6900[];
extern s16 D_803D6900[];
extern s32 D_8018EE60;
extern s32 func_80007BA4();
extern void func_80007380();
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_80159B68(void);
void func_80159CB8(void);

void func_8015531C(void);

void func_80159A54(void);

void func_80159B00(void) {
    switch (D_800DDC50[*D_8004A7C4]) {
    case 0: func_80159B68(); break;
    case 1: func_80159CB8(); break;
    }
}
