#include "common.h"

s32 func_8002D500(void *, s32 *, s32);
extern u8 D_80049320[];
extern s32 D_8004A450;
extern s32 D_8004A458[];
extern s32 D_8004A460;

s32 func_80006628(s32 nonblock) {
    s32 msg;
    s32 i;

    while (func_8002D500(D_80049320, &msg, 0) != -1) {
        D_8004A458[msg] = 0;
    }
    do {
        for (i = 0; i < D_8004A460; i++) {
            if (D_8004A458[i] == 0) {
                D_8004A450 = i;
                D_8004A458[i] = 1;
                return 1;
            }
        }
        if (nonblock == 0) {
            func_8002D500(D_80049320, &msg, 1);
            D_8004A458[msg] = 0;
        }
    } while (nonblock == 0);
    return 0;
}
