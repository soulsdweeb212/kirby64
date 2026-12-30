#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_8016A774;

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800DEC10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E98E0[];
extern s32 D_8018E260;
extern s32 D_8018E264;
extern s32 D_8018E288[];
extern s32 D_8018E2A0[];
extern u8 D_8018E3C8[];
extern u8 D_8018E424;
extern u8 D_8018E425;
extern s32 D_8018E43C;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1EC8(s32, void *);
void func_800B1F68(s32, void *);
void func_800B2340(Vec3f_8016A774 *, s32, s32);
void func_800BB4E4(s32, s32, s32);
s32 func_801658C4(s32);
s32 func_80166054(Vec3f_8016A774);
void func_8016689C(void);
void func_801668E0(void);

void func_8016A774(s32 arg0, s32 arg1) {
    s32 cur;
    s32 prev;
    s32 i;
    s32 end;
    s32 j;
    Vec3f_8016A774 pos;
    s32 start;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    if (arg1 == 0) {
        D_8018E43C = D_8018E264;
    }
    if (arg1 == 1) {
        while ((f32) D_8018E264 < (f32) D_8018E43C + 135.0f) {
            func_8000B6BC(1);
        }
    }
    if (D_8018E260 != 0) {
        func_800B1900(*D_8004A7C4);
    }

    /* 1 */
    cur = start = arg1 == 0 ? 0 : 9;
    func_800B2340(&pos, func_801658C4(cur), D_8018E2A0[cur]);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = pos.z;
    D_800E3050[*D_8004A7C4] = 140.0f;
    if (D_800E98E0[D_8018E2A0[cur]] == 2) {
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
    } else {
        D_800E98E0[D_8018E2A0[cur]] = 1;
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
        func_800A7678(0x10A);
    }
    prev = cur;
    while (1) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
        cur = func_80166054(pos);
        if (cur == 0x29A) {
            break;
        }
        if (cur != prev) {
            if (D_800E98E0[D_8018E2A0[cur]] == 2) {
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
            } else {
                D_800E98E0[D_8018E2A0[cur]] = 1;
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
                func_800A7678(0x10A);
            }
            prev = cur;
        }
        func_8000B6BC(1);
    }
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] =
        D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;

    /* 2 */
    cur = start = arg1 == 0 ? 0xF : 0x16;
    func_800B2340(&pos, func_801658C4(cur), D_8018E2A0[cur]);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = pos.z;
    D_800E33D0[*D_8004A7C4] = 140.0f;
    if (D_800E98E0[D_8018E2A0[cur]] == 2) {
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
    } else {
        D_800E98E0[D_8018E2A0[cur]] = 1;
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
        func_800A7678(0x10A);
    }
    prev = cur;
    while (1) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
        cur = func_80166054(pos);
        if (cur == 0x29A) {
            break;
        }
        if (cur != prev) {
            if (D_800E98E0[D_8018E2A0[cur]] == 2) {
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
            } else {
                D_800E98E0[D_8018E2A0[cur]] = 1;
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
                func_800A7678(0x10A);
            }
            prev = cur;
        }
        func_8000B6BC(1);
    }
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] =
        D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;

    /* 3 */
    cur = start = arg1 == 0 ? 0x3E : 0x35;
    func_800B2340(&pos, func_801658C4(cur), D_8018E2A0[cur]);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = pos.z;
    D_800E3050[*D_8004A7C4] = -140.0f;
    if (D_800E98E0[D_8018E2A0[cur]] == 2) {
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
    } else {
        D_800E98E0[D_8018E2A0[cur]] = 1;
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
        func_800A7678(0x10A);
    }
    prev = cur;
    while (1) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
        cur = func_80166054(pos);
        if (cur == 0x29A) {
            break;
        }
        if (cur != prev) {
            if (D_800E98E0[D_8018E2A0[cur]] == 2) {
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
            } else {
                D_800E98E0[D_8018E2A0[cur]] = 1;
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
                func_800A7678(0x10A);
            }
            prev = cur;
        }
        func_8000B6BC(1);
    }
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] =
        D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;

    /* 4 */
    cur = start = arg1 == 0 ? 0x30 : 0x29;
    func_800B2340(&pos, func_801658C4(cur), D_8018E2A0[cur]);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = pos.z;
    D_800E33D0[*D_8004A7C4] = -140.0f;
    if (D_800E98E0[D_8018E2A0[cur]] == 2) {
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
    } else {
        D_800E98E0[D_8018E2A0[cur]] = 1;
        func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
        func_800A7678(0x10A);
    }
    prev = cur;
    while (1) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
        cur = func_80166054(pos);
        if (cur == 0x29A) {
            break;
        }
        if (cur != prev) {
            if (D_800E98E0[D_8018E2A0[cur]] == 2) {
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_801668E0);
            } else {
                D_800E98E0[D_8018E2A0[cur]] = 1;
                func_800B1EC8(D_800DE510[D_8018E2A0[cur]], func_8016689C);
                func_800A7678(0x10A);
            }
            prev = cur;
        }
        func_8000B6BC(1);
    }
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] =
        D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;

    func_8000B6BC(0xB);
    func_800A7678(0x108);
    for (j = 0; j < 4; j++) {
        if (D_8018E3C8[j] == 0 && D_8018E288[j] != 0) {
            func_800BB4E4(j, 6, 0x10);
        }
    }

    i = arg1 == 0 ? 0 : 9;
    end = arg1 == 0 ? 7 : 0xE;
    for (; i <= end; i++) {
        D_800E98E0[D_8018E2A0[i]] = 2;
        func_800B1EC8(D_800DE510[D_8018E2A0[i]], func_801668E0);
    }
    i = arg1 == 0 ? 0xF : 0x16;
    end = arg1 == 0 ? 0x3F : 0x36;
    for (; i <= end; i += 8) {
        D_800E98E0[D_8018E2A0[i]] = 2;
        func_800B1EC8(D_800DE510[D_8018E2A0[i]], func_801668E0);
    }
    i = arg1 == 0 ? 0x3E : 0x35;
    end = arg1 == 0 ? 0x38 : 0x31;
    for (; i >= end; i--) {
        D_800E98E0[D_8018E2A0[i]] = 2;
        func_800B1EC8(D_800DE510[D_8018E2A0[i]], func_801668E0);
    }
    i = arg1 == 0 ? 0x30 : 0x29;
    end = arg1 == 0 ? 0x8 : 0x11;
    for (; i >= end; i -= 8) {
        D_800E98E0[D_8018E2A0[i]] = 2;
        func_800B1EC8(D_800DE510[D_8018E2A0[i]], func_801668E0);
    }

    if (arg1 == 0) {
        D_8018E424 = 2;
    } else {
        D_8018E425 = 2;
    }
    func_800B1900(*D_8004A7C4);
}
