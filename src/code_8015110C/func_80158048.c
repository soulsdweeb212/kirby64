#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; void *unkC; } S_AAA8;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } S_AAC4;
void func_80007380(S_AAC4 *);
void func_80007BA4(S_AAA8 *);
void func_80020878(void);
void func_80020888(void);
extern s32 D_800D6BAC;
extern u8 D_8012EB00[];
extern S_AAA8 D_8015AAA8;
extern S_AAC4 D_8015AAC4;
extern u16 D_803B6900[];
extern u16 D_803FC100[];
extern u8 func_8018EE40[];

void func_80158048(void) {
    s32 i;

    D_8015AAA8.unkC = (void *)((u32)D_8012EB00 - 0x1900);
    func_80007BA4(&D_8015AAA8);
    D_8015AAC4.unk10 = (u32)D_803B6900 - (u32)(func_8018EE40 + 0x20);
    i = 0;
loop:
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
    D_803B6900[i + 1] = 1;
    D_803B6900[i + 0x11F81] = 1;
    D_803B6900[i + 2] = 1;
    D_803B6900[i + 0x11F82] = 1;
    D_803B6900[i + 3] = 1;
    D_803B6900[i + 0x11F83] = 1;
    i += 4;
    if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
    func_80007380(&D_8015AAC4);
    if (D_800D6BAC == 1) {
        func_80020878();
    } else {
        func_80020888();
    }
}
