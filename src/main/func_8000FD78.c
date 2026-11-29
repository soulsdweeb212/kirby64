#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 type; s32 pad4; Vec3f a; Vec3f b; Vec3f c; } Rec;
typedef struct N {
    u8 pad[0x1C];
    Vec3f a;
    u8 pad28[8];
    Vec3f b;
    struct N *next;
    Vec3f c;
} N;
extern N *func_8000BE90(N *);

void func_8000FD78(N *arg0, Rec *r) {
    N *t = arg0->next;
    if (t != NULL && r->type != 0x12) {
        do {
            t->a = r->a;
            t->b = r->b;
            t->c = r->c;
            r++;
            t = func_8000BE90(t);
        } while (t != NULL && r->type != 0x12);
    }
}
