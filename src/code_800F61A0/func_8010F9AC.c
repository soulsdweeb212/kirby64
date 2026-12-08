#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 f0; u8 p1[3]; u8 type; u8 p5[7]; V3 pos; } O;
typedef struct { V3 f0; V3 pC; V3 p18; } R;
extern s32 func_8010EA20(O *, O *, R *);
extern s32 func_8010EA68(O *, O *, R *);
extern s32 func_8010EE24(O *, O *);
extern s32 func_8010EEE8(O *, O *);
extern s32 func_8010EFA8(O *, O *);
extern s32 func_8010F140(O *, O *, R *);
extern void func_8010F964(V3 *, O *);

s32 func_8010F9AC(O *arg0, O *arg1, R *arg2) {
    s32 r;

    switch (arg0->type) {
        case 0:
            switch (arg1->type) {
                case 0:
                    return func_8010EE24(arg0, arg1);
                case 1:
                    return func_8010EEE8(arg0, arg1);
                case 2:
                    return func_8010EFA8(arg0, arg1);
            }
            break;
        case 1:
            switch (arg1->type) {
                case 0:
                    return func_8010EEE8(arg1, arg0);
                case 1:
                    r = func_8010EA20(arg0, arg1, arg2);
                    if (r != 0) {
                        arg2->pC = arg0->pos;
                        arg2->p18 = arg1->pos;
                    }
                    return r;
                case 2:
                    r = func_8010EA68(arg0, arg1, arg2);
                    if (r != 0) {
                        arg2->pC = arg0->pos;
                        func_8010F964(&arg2->p18, arg1);
                    }
                    return r;
            }
            break;
        case 2:
            switch (arg1->type) {
                case 0:
                    return func_8010EFA8(arg1, arg0);
                case 1:
                    r = func_8010EA68(arg1, arg0, arg2);
                    if (r != 0) {
                        func_8010F964(&arg2->pC, arg0);
                        arg2->p18 = arg1->pos;
                    }
                    return r;
                case 2:
                    r = func_8010F140(arg0, arg1, arg2);
                    if (r != 0) {
                        func_8010F964(&arg2->pC, arg0);
                        func_8010F964(&arg2->p18, arg1);
                    }
                    return r;
            }
            break;
    }
}
