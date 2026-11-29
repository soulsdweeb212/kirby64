#include "common.h"

typedef struct { s32 w[4]; } Tbl4;
typedef struct { u8 pad0[0x14]; u8 u14, u15, u16; u8 pad17; u8 u18, u19, u1A; u8 pad1B; u16 u1C_; f32 f20, f24; u8 pad28[0x5A - 0x28]; u16 u5A; u8 pad5C[0xBA - 0x5C]; u16 uBA; } Obj;
typedef struct { u16 a, b, c, d, e, f; } Col;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern Tbl4 D_80185FA0;
extern Col D_80186240[];
extern u8 D_80186220[], D_801862E4[];
extern u8 D_8018E258, D_8018E220;
extern void func_800AD1A0();
extern void func_800B1434();
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void *);
Obj *func_8015C740(s32, void *);

void fill_h(void) { }
s32 fill_f(s32 a, s32 b) { return a + b + 1; }

void func_8015CE74(s32 arg0) {
    Obj *s1;
    Obj *s2;
    s32 i;
    Tbl4 tbl = D_80185FA0;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    if (D_8018E258 == 3) {
        func_8015C740(arg0, (void *)tbl.w[D_8018E258]);
        s2 = func_8015C740(arg0, (void *)tbl.w[D_8018E258]);
        s2->u5A |= 1;
        s2->uBA |= 1;
        s2->f20 = 160.0f;
        s2->f24 = 10.0f;
        s1 = func_8015C740(arg0, D_801862E4);
        s2 = func_8015C740(arg0, D_801862E4);
        s2->u5A |= 1;
        s2->uBA |= 1;
        s2->f20 = s1->f20 + (f32)s1->u1C_;
    } else {
        func_8015C740(arg0, (void *)tbl.w[D_8018E258]);
        s1 = func_8015C740(arg0, (void *)tbl.w[D_8018E258]);
        s1->u5A |= 1;
        s1->uBA |= 1;
        s1->f20 = 160.0f;
        s1->f24 = 60.0f;
        s1 = func_8015C740(arg0, D_80186220);
        s1->u14 = D_80186240[D_8018E258].a;
        s1->u15 = D_80186240[D_8018E258].b;
        s1->u16 = D_80186240[D_8018E258].c;
        s1->u18 = D_80186240[D_8018E258].d;
        s1->u19 = D_80186240[D_8018E258].e;
        s1->u1A = D_80186240[D_8018E258].f;
    }
    while (1) {
        if (D_8018E220 != 0) {
            if (D_8018E258 == 3) {
                for (i = 0; i < 1; i++) {
                    s1->f20 += 2.0f;
                    s2->f20 += 2.0f;
                    func_8000B6BC(1);
                }
                for (i = 0; i < 2; i++) {
                    s1->f20 -= 2.0f;
                    s2->f20 -= 2.0f;
                    func_8000B6BC(1);
                }
                for (i = 0; i != 1; i++) {
                    s1->f20 += 2.0f;
                    s2->f20 += 2.0f;
                    func_8000B6BC(1);
                }
            } else {
                for (i = 0; i < 1; i++) {
                    s1->f20 += 1.0f;
                    func_8000B6BC(1);
                }
                for (i = 0; i < 2; i++) {
                    s1->f20 -= 1.0f;
                    func_8000B6BC(1);
                }
                for (i = 0; i != 1; i++) {
                    s1->f20 += 1.0f;
                    func_8000B6BC(1);
                }
            }
        } else {
            func_8000B6BC(1);
        }
    }
}
