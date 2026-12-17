// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c6520
// STATUS: MATCH

struct Obj {
    int pad;
    int handle;
    int f8;
    int fc;
    int Init(int h) {
        f8 = 0;
        handle = h;
        fc = 0;
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Init;
