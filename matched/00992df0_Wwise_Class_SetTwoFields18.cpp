// STATUS: MATCH
// FUNCTION: 0x00992df0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the first argument at +0x18 of the object, stores the second argument at +0x08 and returns 1; used by Wwise_Audio_SubmitEventWithDedupe.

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
