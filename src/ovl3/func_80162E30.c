#include "common.h"

typedef struct {
    s32 x;
    s32 y;
} S;

extern f32 D_800E25D0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_8018E030[];
extern S D_8018E1E8[];
s32 func_80160810(s32 a);
s32 func_80160868(s32 a);
s32 func_801608BC(s32 a0);
s32 func_80160924(s32 a);
f32 func_80161298(s32 a0, s32 a1);
s32 func_801612D0(s32 a0, s32 a1);
s32 func_801613C0(s32 a0, s32 a1);
f32 func_8016142C(s32 a0);
void func_80161470(s32 arg0, s32 arg1);
void func_801615D8(s32 a0, f32 a1);

void func_80162E30(s32 arg0) {
    s32 pad[16];
    s32 arr[4];
    s32 i;
    s32 j;
    s32 t;
    f32 d;

    for (i = 0; i < 4; i++) {
        arr[i] = i;
    }
    for (i = 0; i < 4; i++) {
        for (j = i; j < 4; j++) {
            if (func_801613C0(arr[i], arr[j]) == arr[j]) {
                t = arr[i];
                arr[i] = arr[j];
                arr[j] = t;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_800E9E20[D_8018E030[arr[i]]] = 0;
    }

    for (i = 0; i < 4; i++) {
        if (func_80160868(arr[i]) && D_800E9C60[D_8018E030[arr[i]]] == 1) {
            if (i != 0 && func_801612D0(arr[i], arr[i - 1])) {
                D_800E9E20[D_8018E030[arr[i]]] = 1;
                if (func_80160868(arr[i - 1])) {
                    switch (D_800E9C60[D_8018E030[arr[i - 1]]]) {
                    case 2:
                        D_800E25D0[D_8018E030[arr[i]]] = D_800E25D0[D_8018E030[arr[i - 1]]] + func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i - 1]].x);
                        break;
                    case 1:
                        D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i - 1]]] + func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i - 1]].x);
                        break;
                    case 0:
                        D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i - 1]]] + func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i - 1]].x);
                        d = func_8016142C(arr[i]);
                        if (i >= 2 && func_801612D0(arr[i - 1], arr[i - 2])) {
                            if (func_80160868(arr[i - 2])) {
                                switch (D_800E9C60[D_8018E030[arr[i - 2]]]) {
                                case 2:
                                    break;
                                case 1:
                                    D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i - 1]]] + func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i - 1]].x);
                                    break;
                                case 0:
                                    if (i >= 3 && func_801612D0(arr[i - 2], arr[i - 3])) {
                                        if (func_80160868(arr[i - 3])) {
                                            switch (D_800E9C60[D_8018E030[arr[i - 3]]]) {
                                            case 2:
                                                break;
                                            case 1:
                                                D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i - 1]]] + func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i - 1]].x);
                                                break;
                                            case 0:
                                                if (D_800E25D0[D_8018E030[arr[i - 3]]] + d < -900.0f) {
                                                    d = -900.0f - D_800E25D0[D_8018E030[arr[i - 3]]];
                                                }
                                                D_800E25D0[D_8018E030[arr[i - 3]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i - 3]]] = D_800E25D0[D_8018E030[arr[i - 3]]];
                                                D_800E25D0[D_8018E030[arr[i - 2]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i - 2]]] = D_800E25D0[D_8018E030[arr[i - 2]]];
                                                D_800E25D0[D_8018E030[arr[i - 1]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i - 1]]] = D_800E25D0[D_8018E030[arr[i - 1]]];
                                                D_800E25D0[D_8018E030[arr[i]]] += d;
                                                break;
                                            }
                                        }
                                    } else {
                                        if (D_800E25D0[D_8018E030[arr[i - 2]]] + d < -900.0f) {
                                            d = -900.0f - D_800E25D0[D_8018E030[arr[i - 2]]];
                                        }
                                        D_800E25D0[D_8018E030[arr[i - 2]]] += d;
                                        D_800EA6E0[D_8018E030[arr[i - 2]]] = D_800E25D0[D_8018E030[arr[i - 2]]];
                                        D_800E25D0[D_8018E030[arr[i - 1]]] += d;
                                        D_800EA6E0[D_8018E030[arr[i - 1]]] = D_800E25D0[D_8018E030[arr[i - 1]]];
                                        D_800E25D0[D_8018E030[arr[i]]] += d;
                                    }
                                    break;
                                }
                            }
                        } else {
                            if (D_800E25D0[D_8018E030[arr[i - 1]]] + d < -900.0f) {
                                d = -900.0f - D_800E25D0[D_8018E030[arr[i - 1]]];
                            }
                            D_800E25D0[D_8018E030[arr[i - 1]]] += d;
                            D_800EA6E0[D_8018E030[arr[i - 1]]] = D_800E25D0[D_8018E030[arr[i - 1]]];
                            D_800E25D0[D_8018E030[arr[i]]] += d;
                        }
                        break;
                    }
                }
            } else {
                D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i]]];
            }
            D_800EA6E0[D_8018E030[arr[i]]] = D_800E25D0[D_8018E030[arr[i]]];
        }
    }

    for (i = 3; i >= 0; i--) {
        if (func_80160868(arr[i]) && D_800E9C60[D_8018E030[arr[i]]] == 2) {
            if (i != 3 && func_801612D0(arr[i], arr[i + 1])) {
                D_800E9E20[D_8018E030[arr[i]]] = 1;
                if (func_80160868(arr[i + 1])) {
                    switch (D_800E9C60[D_8018E030[arr[i + 1]]]) {
                    case 2:
                        D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i + 1]]] - func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i + 1]].x);
                        break;
                    case 1:
                        break;
                    case 0:
                        D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i + 1]]] - func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i + 1]].x);
                        d = func_8016142C(arr[i]);
                        if (i < 2 && func_801612D0(arr[i + 1], arr[i + 2])) {
                            if (func_80160868(arr[i + 2])) {
                                switch (D_800E9C60[D_8018E030[arr[i + 2]]]) {
                                case 2:
                                    D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i + 1]]] - func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i + 1]].x);
                                    break;
                                case 1:
                                    break;
                                case 0:
                                    if (i < 1 && func_801612D0(arr[i + 2], arr[i + 3])) {
                                        if (func_80160868(arr[i + 3])) {
                                            switch (D_800E9C60[D_8018E030[arr[i + 3]]]) {
                                            case 2:
                                                D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i + 1]]] - func_80161298(D_8018E1E8[arr[i]].x, D_8018E1E8[arr[i + 1]].x);
                                                break;
                                            case 1:
                                                break;
                                            case 0:
                                                if (D_800E25D0[D_8018E030[arr[i + 3]]] + d > 900.0f) {
                                                    d = 900.0f - D_800E25D0[D_8018E030[arr[i + 3]]];
                                                }
                                                D_800E25D0[D_8018E030[arr[i + 3]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i + 3]]] = D_800E25D0[D_8018E030[arr[i + 3]]];
                                                D_800E25D0[D_8018E030[arr[i + 2]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i + 2]]] = D_800E25D0[D_8018E030[arr[i + 2]]];
                                                D_800E25D0[D_8018E030[arr[i + 1]]] += d;
                                                D_800EA6E0[D_8018E030[arr[i + 1]]] = D_800E25D0[D_8018E030[arr[i + 1]]];
                                                D_800E25D0[D_8018E030[arr[i]]] += d;
                                                break;
                                            }
                                        }
                                    } else {
                                        if (D_800E25D0[D_8018E030[arr[i + 2]]] + d > 900.0f) {
                                            d = 900.0f - D_800E25D0[D_8018E030[arr[i + 2]]];
                                        }
                                        D_800E25D0[D_8018E030[arr[i + 2]]] += d;
                                        D_800EA6E0[D_8018E030[arr[i + 2]]] = D_800E25D0[D_8018E030[arr[i + 2]]];
                                        D_800E25D0[D_8018E030[arr[i + 1]]] += d;
                                        D_800EA6E0[D_8018E030[arr[i + 1]]] = D_800E25D0[D_8018E030[arr[i + 1]]];
                                        D_800E25D0[D_8018E030[arr[i]]] += d;
                                    }
                                    break;
                                }
                            }
                        } else {
                            if (D_800E25D0[D_8018E030[arr[i + 1]]] + d > 900.0f) {
                                d = 900.0f - D_800E25D0[D_8018E030[arr[i + 1]]];
                            }
                            D_800E25D0[D_8018E030[arr[i + 1]]] += d;
                            D_800EA6E0[D_8018E030[arr[i + 1]]] = D_800E25D0[D_8018E030[arr[i + 1]]];
                            D_800E25D0[D_8018E030[arr[i]]] += d;
                        }
                        break;
                    }
                }
            } else {
                D_800E25D0[D_8018E030[arr[i]]] = D_800EA6E0[D_8018E030[arr[i]]];
            }
            D_800EA6E0[D_8018E030[arr[i]]] = D_800E25D0[D_8018E030[arr[i]]];
        }
    }

    for (i = 0; i < 4; i++) {
        if (func_80160810(arr[i]) && D_800E9FE0[D_8018E030[arr[i]]] == 1) {
            switch (D_800E9C60[D_8018E030[arr[i]]]) {
            case 0:
                break;
            case 1:
                if (i >= 1 && D_800E9E20[D_8018E030[arr[i]]] != 0) {
                    if (func_801608BC(arr[i - 1])) {
                        func_80161470(arr[i], arr[i - 1]);
                    } else {
                        func_801615D8(arr[i], 20.0f);
                    }
                } else {
                    func_801615D8(arr[i], -20.0f);
                }
                break;
            case 2:
                if (i < 3 && D_800E9E20[D_8018E030[arr[i]]] != 0) {
                    if (func_801608BC(arr[i + 1])) {
                        func_80161470(arr[i], arr[i + 1]);
                    } else {
                        func_801615D8(arr[i], -20.0f);
                    }
                } else {
                    func_801615D8(arr[i], 20.0f);
                }
                break;
            }
        }
    }

    for (i = 0; i < 4; i++) {
        if ((i != 0 && func_801612D0(arr[i], arr[i - 1])) || (i != 3 && func_801612D0(arr[i], arr[i + 1]))) {
            if (func_80160924(arr[i])) {
                if (D_800E9C60[D_8018E030[arr[i]]] == 0) {
                    D_800EA520[D_8018E030[arr[i]]] = 2;
                } else {
                    D_800EA520[D_8018E030[arr[i]]] = 3;
                }
            }
        } else if (func_80160868(arr[i])) {
            if (D_800EA520[D_8018E030[arr[i]]] != 6 && D_800EA520[D_8018E030[arr[i]]] != 7) {
                if (D_800E9C60[D_8018E030[arr[i]]] == 0) {
                    D_800EA520[D_8018E030[arr[i]]] = 0;
                } else {
                    D_800EA520[D_8018E030[arr[i]]] = 1;
                }
            }
        }
    }
}
