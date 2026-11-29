#include "common.h"

typedef struct { u8 pad[0xC]; u8 unkC; u8 padD[3]; s32 unk10; } ObjA;
void func_8000A498(ObjA *, u8, s32);
void func_800A5268(void);
void func_800F7578(void);
void func_801114E0(void);
extern s32 D_800BE544;
extern s32 D_800D7B68;
extern s32 D_800DD710[];
extern s32 D_800DDA90[];
extern ObjA *D_800DE350[];

void func_800F61A0(void) {
    s32 i;
    s32 v;

    func_801114E0();
    if (D_800BE544 > 0) {
        return;
    }
    func_800A5268();
    if (D_800D7B68 != 0) {
        func_800F7578();
    }
    for (i = 0; i < 79; i++) {
        if (D_800DD710[i] != -1) {
            v = D_800DDA90[i];
            if (v & 0x38) {
                func_8000A498(D_800DE350[i], v & 7, D_800DE350[i]->unk10);
                D_800DDA90[i] = D_800DE350[i]->unkC;
            }
        }
    }
}
