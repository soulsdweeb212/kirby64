#include "common.h"

void pad_800A377C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern s32 D_800BE4F0;
extern s32 D_800BE4F8;
extern s32 D_800BE4FC;
extern u32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE50C;
extern f32 D_800BE510;
extern s32 D_800BE518;
extern s32 D_800BE51C;
extern s32 D_800BE520;
extern f32 D_800BE524;
extern s32 D_800BE530;
extern s32 D_800BE534;
extern s32 D_800BE538;
extern f32 D_800BE53C;
extern s32 D_800D6B60;
extern s32 D_800D6B68;
extern s32 D_800D6B74;
extern s32 D_800D6B78;
extern s32 D_800D6B7C;
extern s32 D_800D6B80;
extern u8 D_800D6B84;
extern s32 D_800D6B88;
extern s32 D_800D6B90;
extern s32 D_800D6B94;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern s32 D_800D6BA8;
extern s32 D_800D6E4C;
extern f32 D_800D6E50;
extern s32 D_800D6E54;
extern s32 D_800D6F38;
extern s32 D_800D6F3C;
extern s32 D_800D71E8;
extern s32 D_800D7288;

void func_80020C88(void);
void func_800A2B9C(void);
void func_800A2C80(void);
void func_800A2CE4(void);
void func_800A2D5C(void);
void func_800A2D68(void);
void func_800A2E98(void);
void func_800A3058(void);
void func_800A30E8(void);
void func_800A3128(void);
void func_800A3150(s32);
void func_800A3228(void);
void func_800A3230(void);
void func_800A336C(void);
void func_800A3408(void);
void func_800A34C8(void);
void func_800A36C0(void);
void func_800A6B18(void);
void func_800A6B20(u32);
s32 func_800A6B64(void);
void func_800A74D8(void);
void func_800B87E0(void);
void func_800B8AD4(s32);
void func_800B9C50(s32);
void func_800B9D60(s32, s32);
s32 func_800B9F50(s32);
s32 func_800B9F90(s32, s32);
s32 func_800BE320(s32 *);
void func_800F6AD4(s32);
s32 func_800F8560(void);
s32 func_80151CEC(s32);
s32 func_80154D60(u32, u32);
void func_8015531C(void);
void func_80158048(void);
void func_80159A54(void);
void func_80159EFC(void);
void func_80165370(void);
void func_8016FAB0(void);
void func_80177A30(void);
void func_80179D48(void);
void func_8017CC3C(void);
void func_8017ECA4(void);
void func_8017F594(void);
void func_801802A8(void);
void func_801822AC(void);
void func_80182FE8(void);
void func_80185EEC(void);

void func_800A377C(s32 arg0) {
    func_800BE320(&D_800D7288);
    func_800A2B9C();
    func_800A6B18();
    func_800A6B20(1);
    func_800A2C80();
    func_800A3058();
    while (1) {
        func_800A2C80();
        switch (D_800BE4F0) {
        case 1:
            func_800A6B20(2);
            func_80151CEC(0);
            D_800BE4F0 = 2;
            break;
        case 2:
            if (D_800D6B74 == 1) {
                func_800A6B20(4);
                func_80154D60(0, 1);
            }
            D_800D6B60 = D_800BE4F0 = 3;
            break;
        case 3:
            func_800A6B20(2);
            if (func_80151CEC(1) == 2) {
                D_800BE4F0 = 4;
            } else {
                func_800A3228();
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            }
            break;
        case 4:
            func_800A3150(5);
            D_800D6B60 = D_800BE4F0 = 5;
            break;
        case 5:
            func_800A6B20(2);
            if (func_80151CEC(1) == 2) {
                D_800BE4F0 = 6;
            } else {
                func_800A3228();
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            }
            break;
        case 6:
            func_800A3150(6);
            D_800D6B60 = D_800BE4F0 = 7;
            break;
        case 7:
            func_800A6B20(2);
            if (func_80151CEC(1) == 2) {
                D_800BE4F0 = 8;
            } else {
                func_800A3228();
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            }
            break;
        case 8:
            func_800A3150(3);
            D_800D6B60 = D_800BE4F0 = 9;
            break;
        case 9:
            func_800A6B20(2);
            if (func_80151CEC(1) == 2) {
                D_800D6B74 = 1;
                D_800BE4F0 = 2;
            } else {
                func_800A3228();
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            }
            break;
        case 10:
            func_800A3128();
            func_800A2CE4();
            func_800B87E0();
            func_80158048();
            func_800B8AD4(D_800D6B88);
            if (D_800BE4F0 == 0xB) {
                func_800A3408();
            }
            break;
        case 11:
            if (func_800B9F50(1) == 0) {
                func_800A6B20(4);
                func_800B9F90(1, D_800D6B88);
                func_800B9C50(D_800D6B88);
                func_80154D60(1, 2);
            }
            func_800A3128();
            func_800A2D5C();
            func_80159A54();
            if (D_800D6B78 != 0) {
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            } else {
                D_800BE500 = D_800D6B98;
                if (D_800BE500 == 6) {
                    D_800BE504 = D_800D6B9C;
                    func_800A2D68();
                    D_800BE4F0 = 0xF;
                } else {
                    D_800BE4F0 = 0xC;
                    D_800D6B84 = 1;
                }
            }
            break;
        case 12:
            func_800A3128();
            func_800A2D68();
            func_8015531C();
            if (D_800D6B78 == 0) {
                D_800BE504 = D_800BE530 = D_800D6B9C;
                D_800BE4F0 = 0xF;
            } else {
                D_800BE4F0 = 0xB;
            }
            D_800D6F38 = 0;
            break;
        case 14:
            D_800BE4F0 = 0xF;
            break;
        case 15:
            func_800A30E8();
            D_800D6F3C = 0;
            func_800A2E98();
            func_800F6AD4(0);
            switch (D_800BE4F8) {
            case 6:
                D_800BE4F0 = 0x11;
                if (--D_800D6E4C > 0) {
                    switch (func_800F8560()) {
                    case 2:
                        D_800D6E50 = 6.0f;
                        D_800D6E54 = 0;
                        func_800A74D8();
                        D_800BE4F0 = 0xC;
                        D_800D6B84 = 0;
                        break;
                    case 9:
                    default:
                        D_800D6E50 = 6.0f;
                        D_800D6E54 = 0;
                        D_800BE4FC = D_800BE518;
                        D_800BE508 = D_800BE534 = D_800BE51C;
                        D_800BE50C = D_800BE538 = D_800BE520;
                        D_800BE510 = D_800BE53C = D_800BE524;
                        D_800BE4F0 = 0xF;
                        break;
                    }
                }
                func_800A74D8();
                break;
            case 2:
                func_80020C88();
                func_800A3230();
                break;
            case 3:
                if ((D_800D6B94 == D_800D6B9C + 1) && (D_800D6B90 == D_800D6B98 + 1)) {
                    D_800D6B9C = D_800D6B9C + 1;
                    D_800D6B94 = D_800D6B94 + 1;
                    func_800B9C50(D_800D6B88);
                    D_800D6B80 = 1;
                }
                func_800A74D8();
                if (func_800F8560() != 9) {
                    D_800BE4F0 = 0xC;
                    D_800D6B84 = 0;
                } else {
                    D_800BE4F0 = 0xB;
                    D_800D6B84 = 0;
                }
                break;
            case 4:
                switch (D_800BE500) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                    if ((D_800D6B90 == D_800D6B98 + 1) && (D_800D6B90 < 7)) {
                        D_800D6B90 += 1;
                        D_800D6B94 = 1;
                        D_800D6B7C = 1;
                        func_800B9C50(D_800D6B88);
                    }
                    func_800A74D8();
                    func_800A336C();
                    if (D_800D6B7C != 0) {
                        D_800BE4F0 = 0xB;
                    } else {
                        D_800BE4F0 = 0xC;
                    }
                    break;
                case 5:
                    func_800A74D8();
                    if (func_800A6B64() == 0) {
                        D_800BE4F0 = 0xB;
                    } else {
                        if ((D_800D6B90 == D_800D6B98 + 1) && (D_800D6B90 < 7)) {
                            D_800D6B90 += 1;
                            D_800D6B94 = 1;
                            func_800B9D60(D_800D6B88, 5);
                        }
                        func_800B9C50(D_800D6B88);
                        D_800BE4F0 = 0x12;
                        if (D_800D6BA8 == 0x64) {
                            D_800BE4F0 = 0xC;
                            if (func_800B9F50(0xD) == 0) {
                                D_800BE500 = 6;
                                D_800D6B98 = 6;
                                D_800D6B9C = D_800BE508 = D_800BE504 = 0;
                                func_800A6B20(4);
                                func_800B9F90(0xD, D_800D6B88);
                                func_800B9C50(D_800D6B88);
                                func_80154D60(0xD, 2);
                                func_800A2D68();
                                func_800A2E98();
                                D_800BE4F0 = 0xF;
                            }
                        }
                    }
                    break;
                }
                break;
            case 7:
                if ((D_800D6B90 == D_800D6B98 + 1) && (D_800D6B90 < 8)) {
                    D_800D6B90 = 8;
                    D_800D6B94 = 1;
                    func_800B9D60(D_800D6B88, 6);
                }
                func_800A74D8();
                D_800BE4F0 = 0x13;
                break;
            case 0:
                func_800A74D8();
                if (D_800BE500 != 6) {
                    D_800BE4F0 = 0xC;
                } else {
                    D_800BE4F0 = 0xB;
                }
                D_800D6B84 = 0;
                break;
            default:
                D_800BE4F0 = 1;
                break;
            }
            func_800B9C50(D_800D6B88);
            break;
        case 16:
        case 17:
            func_800A3128();
            func_80159EFC();
            D_800BE4F0 = 1;
            break;
        case 21:
            func_800A6B20(4);
            func_80154D60(D_800D71E8, 0x15);
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0x17;
            break;
        case 34:
            func_800A36C0();
            break;
        case 18:
            func_800A6B20(4);
            func_800B9F90(0x11, D_800D6B88);
            func_800B9F90(0x13, D_800D6B88);
            func_800B9C50(D_800D6B88);
            func_80154D60(0xE, 2);
            D_800BE4F0 = 1;
            break;
        case 19:
            func_800A6B20(4);
            func_800B9F90(0xD, D_800D6B88);
            func_800B9F90(0x11, D_800D6B88);
            func_800B9F90(0x12, D_800D6B88);
            func_800B9F90(0x13, D_800D6B88);
            func_800B9F90(0x10, D_800D6B88);
            func_800B9C50(D_800D6B88);
            func_80154D60(0xF, 0xA);
            D_800BE4F0 = 1;
            break;
        case 33:
            func_800A34C8();
            break;
        case 27:
            func_800A3128();
            func_8017F594();
            break;
        case 28:
            func_800A3128();
            func_8017CC3C();
            break;
        case 25:
            func_800A3128();
            func_801822AC();
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            break;
        case 23:
            func_800A3128();
            func_801802A8();
            break;
        case 22:
            func_800A3128();
            func_8017ECA4();
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            break;
        case 26:
            func_800A3128();
            func_80182FE8();
            break;
        case 24:
            func_800A3128();
            func_80185EEC();
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            break;
        case 29:
            func_800A3128();
            func_80177A30();
            break;
        case 30:
            func_800A3128();
            func_8016FAB0();
            break;
        case 31:
            func_800A3128();
            func_80165370();
            break;
        case 32:
            func_800A3128();
            func_80179D48();
            break;
        }
    }
}
