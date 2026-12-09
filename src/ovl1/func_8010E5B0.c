#include "common.h"

typedef struct N { char p[0x14]; struct N *next; } N;
typedef struct { s32 count; s32 max; N **list; char *buf; } L;
extern void func_800A5D88(N *, char *);
extern void func_800A5F94(s32, char *);
extern void func_800A6208(char *, s32);

void func_8010E5B0(s32 arg0, N *arg1, s32 arg2, L *arg3) {
    s32 i, off;
    N **p;
    char *s2;
    do {
        i = 0;
        if (arg3->count > 0) {
            p = arg3->list;
            do {
                if (arg1 == *p) break;
                i++;
                p++;
            } while (i < arg3->count);
        }
        if (i == arg3->count) {
            off = i * 4;
            if (i == arg3->max) {
                i--;
                off -= 4;
            }
            s2 = arg3->buf + i * 0x30;
            if (arg1->next != (N *)1) {
                func_800A5D88(arg1, s2);
            } else {
                func_800A5F94(arg2, s2);
            }
            *(N **)((char *)arg3->list + off) = arg1;
            arg3->count = i + 1;
        } else {
            s2 = arg3->buf + i * 0x30;
        }
        func_800A6208(s2, arg0);
        arg1 = arg1->next;
    } while (arg1 != (N *)1);
}
