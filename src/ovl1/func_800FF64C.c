#include "common.h"

typedef struct { u8 pad[8]; u16 flags; u16 id; u8 pad2[0x24]; } E;
typedef struct { u8 a[12]; } C;
typedef struct { u8 pad[0x14]; u8 c0[3]; u8 pad17; u8 c1[3]; } V;
typedef struct { V *p; u8 pad[12]; } P;
extern u32 D_8012B9B0;
extern E D_8012B9B8[];
extern P D_8012BBF8[];
extern C D_800D478C[];

void func_800FF64C(u32 arg0) {
    u32 i;
    V *v;
    u8 *c;
    u16 fl;
    for (i = 0; i < D_8012B9B0; i++) {
        fl = D_8012B9B8[i].flags;
        if ((fl & 0xC0) && arg0 == D_8012B9B8[i].id) {
            v = D_8012BBF8[i].p;
            if (v != NULL) {
                c = D_800D478C[arg0].a;
                v->c0[0] = *c;
                v->c0[1] = *++c;
                v->c0[2] = *++c;
                if (fl & 0x40) {
                    v->c1[0] = *++c;
                    v->c1[1] = *++c;
                    v->c1[2] = *++c;
                }
            }
        }
    }
}
