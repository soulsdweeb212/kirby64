#include "common.h"

typedef struct { f32 pos; f32 vel; f32 target; } Approach;
extern f32 D_800D682C;

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_800B50C4(Approach *a) {
    s32 dir;
    f32 pos;
    f32 t;
    f32 vel;

    dir = 0;
    if (D_800D682C != a->target) {
        if (a->vel < 0.0f) {
            dir = -1;
        } else if (a->vel == 0 && a->pos < 0.0f) {
            dir = -1;
        }
        pos = a->pos;
        vel = a->vel;
        if (dir == 0) {
            t = a->target;
            if (ABSF(pos) + t != 0) {
                if (pos > 0.0f) {
                    if (pos != t) {
                        if (t < pos) {
                            if (pos - vel < t) {
                                a->pos = t;
                                a->vel = 0.0f;
                            } else if (a->vel != 0) {
                                a->vel = -a->vel;
                            } else {
                                a->pos = t;
                            }
                        }
                    } else {
                        a->pos = t;
                        a->vel = 0.0f;
                    }
                }
            } else {
                a->target = 0.0f;
                a->vel = 0.0f;
                a->pos = 0.0f;
            }
        } else {
            t = -a->target;
            if (ABSF(pos) + ABSF(t) != 0) {
                if (pos < 0.0f) {
                    if (pos != t) {
                        if (pos < t) {
                            if (t < pos - vel) {
                                a->pos = t;
                                a->vel = 0.0f;
                            } else if (a->vel != 0) {
                                a->vel = -a->vel;
                            } else {
                                a->pos = t;
                            }
                        }
                    } else {
                        a->pos = t;
                        a->vel = 0.0f;
                    }
                }
            } else {
                a->target = 0.0f;
                a->vel = 0.0f;
                a->pos = 0.0f;
            }
        }
    }
}
