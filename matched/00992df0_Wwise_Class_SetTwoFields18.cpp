// STATUS: MATCH
// FUNCTION: 0x00992df0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int Class_SetTwoFields18(int a, int b) {
        f18 = a;
        f8 = b;
        return 1;
    }
};
int (Obj::*p_keep)(int, int) = &Obj::Class_SetTwoFields18;
