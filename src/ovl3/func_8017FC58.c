#include "common.h"

typedef struct Node_8017FC58 { u8 pad0[8]; struct Node_8017FC58 *next; u8 padC[0x24 - 0xC]; f32 unk24; } Node_8017FC58;
typedef struct { u8 pad0[0x4C]; Node_8017FC58 *unk4C; } S_8017FC58;
extern void func_8000B6BC(s32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_8017FC58(S_8017FC58 *arg0, s32 arg1, f32 arg2) {
    s32 done;
    f32 total;
    f32 step;
    f32 rest;
    Node_8017FC58 *n;

    done = FALSE;
    total = 0;
    while (TRUE) {
        if (arg1 == 1) {
            step = arg2;
        } else {
            step = -arg2;
        }
        if (ABSF(step) + total > 12.0f) {
            rest = 12.0f - total;
            if (arg1 == 1) {
                step = rest;
            } else {
                step = -rest;
            }
            done = TRUE;
        } else {
            total += ABSF(step);
        }
        for (n = arg0->unk4C; n != NULL; n = n->next) {
            n->unk24 += step;
        }
        func_8000B6BC(1);
        if (done) {
            break;
        }
    }
}
