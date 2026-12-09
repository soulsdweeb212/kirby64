#include "common.h"

typedef struct { s32 f0, f4; u8 pad[0x24]; s32 f2C; } S;
typedef struct { u8 pad[0x10]; f32 f10; } In;
typedef struct { u8 pad[0x80]; In *p80; u8 pad84[8]; void *f8C; } Ent;
extern s32 *D_8004A7C4;
extern S D_800D7098;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E8920[], D_800E98E0[], D_800EBBE0[];
extern f32 D_800E25D0[], D_800E2790[];
extern Ent *D_800E1B50[];
extern char D_801D9438[];
extern s32 D_801EFA04[], D_801EFA20[];
extern f32 D_801EF848[], D_801EF810[];
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);

void func_801E7650_ovl15(s32 arg0) {
    s32 i;
    Ent *s4;

    s4 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0x1A;
    D_800E1B50[*D_8004A7C4]->f8C = D_801D9438;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 160.0f;
    func_8000B6BC(1);
    D_800E98E0[D_800EBBE0[*D_8004A7C4]] = 3;
    func_800AECC0(D_800D6B10 * 3.0f);
    func_800AA018(D_801EFA04[D_800D7098.f4]);
    if (D_801EFA20[D_800D7098.f4] != 0) {
        func_800AED20(D_801EF848[D_800D7098.f4] * D_800D6B10);
        func_800AA018(D_801EFA20[D_800D7098.f4]);
    }
    for (i = 0; i != 8; i++) {
        s4->p80->f10 += D_801EF810[D_800D7098.f4] * 4.0f;
        func_8000B6BC(1);
    }
    s4->p80->f10 = 40.0f;
    D_800D7098.f2C = 0;
    D_800DDC50[*D_8004A7C4] = 1;
}
