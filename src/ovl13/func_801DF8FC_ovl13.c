#include "common.h"

typedef struct N {
    struct N *next;
    char p[0x7C];
    struct N *c80;
} N;
extern struct {
    s32 id;
    char p[0x38];
    N *f3C;
} *D_8004A7C4;
extern s32 **D_800DF850[];
extern N *func_8000BE90(N *);
extern void func_8000C144(N *, s32, f32);
extern s32 func_800A9B48(s32);

void func_801DF8FC_ovl13(s32 arg0, f32 arg1) {
    s32 **s2;
    s32 *s1;
    N *s3;
    N *v;
    s32 i;
    N *s0;

    if (func_800A9B48(arg0) != 0) {
        s2 = *D_800DF850[D_8004A7C4->id];
        s3 = D_8004A7C4->f3C;
        for (i = 0; i != 10; i++) {
            s3 = v = func_8000BE90(s3);
        }
        if (v != NULL) {
            do {
                if (s2 != NULL) {
                    if (*s2 != NULL) {
                        s1 = *s2;
                        for (s0 = v->c80; s0 != NULL; s0 = s0->next) {
                            if (*s1 != 0) {
                                func_8000C144(s0, *s1, arg1);
                            }
                            s1++;
                        }
                    }
                    s2++;
                }
                s3 = v = func_8000BE90(s3);
            } while (v != NULL);
        }
    }
}
