#include "common.h"

typedef struct { s32 *p; s32 type; } R;
typedef struct { u8 pad[0x14]; u32 count; s32 *list; } L;
extern u32 *D_8004A7C4;
extern s32 D_800BE500, D_800BE504, D_800D6B10, D_800D6E44, D_801290D0;
extern s32 *D_801290D8;
extern void *D_800DEC10[], *D_800DEF90[], *D_800DF150[], *D_800DF310[], *D_800DFA10[];
extern L *D_800DF4D0[];
extern R *D_800DF690[], *D_800DF850[];
extern s32 D_800DFF50[], D_800E0110[];
extern R *D_8012E7B0, *D_8012E7B4;
extern void func_800B1434(void), func_800F6E04(void), func_800F6E0C(void), func_800F7258(void);
void func_800B1F68(void *, void *);
void func_800AF980(s32);
void func_800A9864(s32, s32, s32);
void func_800A2550(void *);
void func_800B3070(s32, s32);
R *func_800A94F4(s32);
void func_800AEE20(s32 *, f32, R *);
void func_800AEEB4(s32 *, f32, R *);
void func_800FA414(u32);
void func_800AAF34(s32, s32, f32);
void func_801129AC(void);
void func_801129DC(void);
void func_800AFA14(void);

void func_800F6E30(s32 arg0) {
    s32 s1, s2;
    u32 i;
    s32 s0;
    R *r;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = func_800F6E04;
    func_800AF980(0x18);
    D_800DF150[*D_8004A7C4] = func_800F7258;
    func_800A9864(*D_801290D8, 0x26, 0x10);
    func_800A2550(D_800DFA10[D_801290D0]);
    func_800B3070(0x10, D_800D6B10);
    s1 = 0;
    s2 = 0;
    if (D_800DF4D0[*D_8004A7C4]->count != 0) {
        for (i = 0; i < D_800DF4D0[*D_8004A7C4]->count; i++) {
            s0 = D_800DF4D0[*D_8004A7C4]->list[i];
            r = func_800A94F4(s0);
            switch (r->type) {
            case 0:
                if (s2 == 0) {
                    D_800DF690[*D_8004A7C4] = r;
                    D_800DFF50[*D_8004A7C4] = s0;
                    func_800AEE20(D_800DF690[*D_8004A7C4]->p, 0.0f, r);
                    D_8012E7B0 = NULL;
                    s2++;
                } else {
                    D_8012E7B0 = r;
                    s2++;
                }
                break;
            case 1:
                if (s1 == 0) {
                    D_800DF850[*D_8004A7C4] = r;
                    D_800E0110[*D_8004A7C4] = s0;
                    func_800AEEB4(D_800DF850[*D_8004A7C4]->p, 0.0f, r);
                    D_8012E7B4 = NULL;
                    s1++;
                } else {
                    D_8012E7B4 = r;
                    s1++;
                }
                break;
            case 2:
                func_800FA414(0x8000000D);
                func_800AAF34(0x10, s0, 0.0f);
                func_801129AC();
                func_801129DC();
                if (D_800BE500 == 1 && *(s32 *)&D_800BE504 == 0) {
                    D_800D6E44 = 1;
                }
                if (D_800BE500 == 3 && *(s32 *)&D_800BE504 == 0) {
                    D_800D6E44 = 2;
                }
                break;
            }
        }
    }
    D_800DF310[*D_8004A7C4] = func_800F6E0C;
    func_800AFA14();
}
