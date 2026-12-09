#include "common.h"

typedef struct { u8 p[4]; u8 a; u8 b; } Ob;
extern struct { u8 p[0x140]; s32 flag; } D_8012E7C0;
extern struct { u8 p[0x40]; Ob *a[1]; } D_8012BCA0;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
s32 func_8010DF9C();

void func_80153668_ovl5(void) {
    u16 n;
    u16 i;
    f32 v[3];
    if (D_8012E7C0.flag == 0) {
        v[0] = D_800E25D0[*D_8004A7C4];
        v[1] = D_800E2790[*D_8004A7C4];
        v[2] = D_800E2950[*D_8004A7C4];
        n = func_8010DF9C(v);
        if (n != 0) {
            for (i = 0; i < n; i++) {
                if (D_8012BCA0.a[i]->a == 0 && D_8012BCA0.a[i]->b == 2) {
                    D_8012E7C0.flag = 0x20001;
                }
            }
        } else {
            v[1] = D_800E2790[*D_8004A7C4] + 20.0f;
            n = func_8010DF9C(v);
            if (n != 0) {
                for (i = 0; i < n; i++) {
                    if (D_8012BCA0.a[i]->a == 0 && D_8012BCA0.a[i]->b == 2) {
                        D_8012E7C0.flag = 0x20001;
                    }
                }
            }
        }
    }
}
