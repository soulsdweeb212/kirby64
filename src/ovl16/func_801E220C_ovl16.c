#include "common.h"

typedef struct { char p[0x8C]; s32 unk8C; } Ent;
typedef struct { u8 a, b, c, d; char pad[0x1C]; } Buf20;
extern u32 *D_8004A7C4;
extern void *D_800DE510[];
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
s32 func_801A0464(void);
void func_80111ECC(s32);
s32 func_80110150(Buf20 *);
void func_800B1EC8(void *, void *);
void func_801E2320_ovl16(void);

s32 func_801E220C_ovl16(void) {
    s32 pad;
    Ent *ent;
    Buf20 buf;
    s32 v;
    ent = D_800E1B50[*D_8004A7C4];
    func_80111ECC(func_801A0464());
    if (ent->unk8C == 0) {
        return 0;
    }
    if (func_80110150(&buf) != 0) {
        D_800E83E0[*D_8004A7C4] = buf.c;
        *((u8 *)ent + 0x43) = buf.d;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        *((u8 *)ent + 0x43) = 0;
    }
    v = D_800E83E0[*D_8004A7C4];
    if (v == 1 || v == 2) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2320_ovl16);
        return 1;
    }
    return 0;
}
