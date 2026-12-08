#include "common.h"

typedef union {
    struct {
        u32 opcode : 7;
        u32 flags : 10;
        u32 payload : 15;
    } cmd;
    u32 w;
    f32 f;
} Ev;

s32 func_800109B4(Ev **arg0) {
    Ev *ev;
    s32 sum = 0;
    s32 i;
    u32 flags;

    while (*arg0 == NULL) {
        arg0++;
    }
    ev = *arg0;
    while (TRUE) {
        switch (ev->cmd.opcode) {
            case 3:
            case 8:
            case 10:
                sum += ev->cmd.payload;
            case 4:
            case 7:
            case 9:
            case 11:
                flags = ev->cmd.flags;
                ev++;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        ev++;
                    }
                }
                break;
            case 5:
                sum += ev->cmd.payload;
            case 6:
                flags = ev->cmd.flags;
                ev++;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        ev += 2;
                    }
                }
                break;
            case 2:
            case 15:
                sum += ev->cmd.payload;
                ev++;
                break;
            case 12:
                ev++;
                break;
            case 13:
                ev += 2;
                break;
            case 17:
                sum += ev->cmd.payload;
                flags = ev->cmd.flags;
                ev++;
                for (i = 4; i < 14; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        ev++;
                    }
                }
                break;
            case 0:
                return sum;
            case 1:
            case 14:
                return -sum;
        }
    }
}
