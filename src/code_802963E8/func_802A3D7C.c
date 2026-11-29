#include "common.h"

typedef struct { char c[3]; } Buf6;
typedef struct { char p0[5]; u8 u5; char p1[0x2E]; s32 u34; char p2[4]; s32 u3C; } S7C0;
extern u32 *D_8004A7C4;
extern void *D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern S7C0 D_8012E7C0;
extern Buf6 D_8022F694;
extern f32 D_8022F9E4;
extern char D_8022947C[];
void func_80153B98(void);
s32 func_80151E94(Buf6 *);
void func_8011CF58(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
s32 func_8011FEF8(void);
s32 func_80121194(void);
void func_800B1EC8(void *, void *);

void func_802A3D7C(s32 arg0) {
    Buf6 buf = D_8022F694;
    func_80153B98();
    if (D_800E98E0[*D_8004A7C4] != 0) {
        if (D_8012E7C0.u3C == 0 && func_80151E94(&buf) != 0) {
            func_8011CF58();
            func_8011DC5C();
            func_8011E0E8();
            if (D_8012E7C0.u5 == 5) {
                if (func_80121194() != 0) {
                    D_8012E7C0.u34 &= ~4;
                    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
                    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
                    D_800E6850[*D_8004A7C4] = 6.0f;
                } else {
                    D_800E6690[*D_8004A7C4] = 0.0f;
                    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                    D_800E6850[*D_8004A7C4] = D_8022F9E4;
                    D_8012E7C0.u34 |= 4;
                }
            } else {
                D_8012E7C0.u34 &= ~4;
            }
        } else if (func_8011FEF8() != 0) {
            func_8011DC5C();
            func_8011E0E8();
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
        } else if (D_8012E7C0.u5 != 0xB) {
            func_8011DC5C();
            func_8011E0E8();
        }
    }
}
