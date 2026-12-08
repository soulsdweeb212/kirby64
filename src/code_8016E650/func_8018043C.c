#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_80189D10[];
extern char D_8018A338[];

void func_80182288(G **a);

void func_80182FC4(G **a);

typedef struct { u8 b; u8 pad[7]; } S8;
extern S8 D_8018A12C[];
extern s32 D_8018EDEC;
extern s32 D_800E9C60[];

void func_8018043C(s32 arg0)
{
  D_800E9C60[D_8018EDEC] = D_8018A12C[arg0].b;
}

typedef struct { s32 pad[3]; s32 unkC; } S9898;
typedef struct { s32 pad[4]; s32 unk10; } S98B4;
extern u8 D_8012EB00[];
extern S9898 D_80189898;
extern S98B4 D_801898B4;
extern u8 D_8018EE60[];
extern s16 D_803B6900[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

