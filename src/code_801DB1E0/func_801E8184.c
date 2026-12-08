#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E93A0[];
extern s32 D_800E9E20[];
extern void *D_800E1B50[];
extern char D_801F4564;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_8019BE9C(s32);
s32 D_801ACCA0(s32, s32, f32, s32);
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, s32, f32);
void func_801A3E80(s32);
void func_800AECC0(f32);

void func_801E8184(s32 arg0)
{
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74(arg0);
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F4564);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(1);
        func_801E6030();
    }
}


typedef struct { char pad[0x18]; s32 f18; s32 f1C; } Q801EB9DC;
typedef struct { char pad0[0x10]; s32 *f10; } S801EB9DC;
typedef struct { char pad[0x40]; u8 f40; char pad2[0x47]; S801EB9DC *f88; char pad3[0x8]; Q801EB9DC *f94; } O801EB9DC;


