#include "common.h"

/* identical to func_801E66E0 (matched), with its names changed by decompdecomp */
typedef struct { u8 b[4]; } B4;
typedef struct Lnk { struct Lnk *next; char pad[0x54]; B4 v; } Lnk;
typedef struct { char pad[0x80]; Lnk *head; } Own;
void func_801E5D98(Own *o, B4 *src) {
    Lnk *p = o->head;
    while (p != NULL) {
        p->v = *src;
        p = p->next;
    }
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern char D_801F4510, D_801F451C;
extern f32 D_800D6B10;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1EC8(s32, void *);
void func_8019BE94(s32);
void func_801E8988(s32);

void func_801E8988(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801F4510);
}

void func_801E6564(void) {
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74(0);
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F451C);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE94(6);
        func_801E6030();
    }
}

void func_801E8C68(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0 && D_800EA520[D_800EA520[*D_8004A7C4]] != 0) {
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E8988);
    }
}
