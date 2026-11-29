#include "common.h"

typedef struct { u32 start; u32 size; } Seg;
typedef struct { u32 p0; u32 base; u32 end; u32 cur; } Dyn;
extern s32 D_8004A450;
extern Seg D_8004A390[][4];
extern u32 D_8004A3D0[];
extern Dyn D_8004A3F8;
extern char D_8003FF90[];
extern char D_8003FFC8[];
void func_8002309C(char *, ...);

void func_8000561C(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (D_8004A390[D_8004A450][i].size + D_8004A390[D_8004A450][i].start < D_8004A3D0[i]) {
            func_8002309C(D_8003FF90, i, D_8004A3D0[i] - D_8004A390[D_8004A450][i].start);
            while (1) {}
        }
    }
    if (D_8004A3F8.end < D_8004A3F8.cur) {
        func_8002309C(D_8003FFC8, D_8004A3F8.cur - D_8004A3F8.base);
        while (1) {}
    }
}
