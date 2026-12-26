// STATUS: MATCH
// Wwise::Obj_InitOnce
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the reader of sound bank files with the default speed and priority; returns 2 when that was already done.
// NAME: Wwise::BankReader_Init

struct Obj {
    int f0;
    int f4;
    int f8;
    int fc;
    int pad[4];
    int f20;
    unsigned char f24;
    unsigned char inited;
    int f28;

    int Init(int a);
};

// FUNCTION: 00992c50
int Obj::Init(int a) {
    f28 = a;
    if (inited) {
        return 2;
    }
    f8 = 0;
    fc = 0;
    f0 = 0;
    f4 = 0;
    inited = 1;
    f20 = 0x4483126f;
    f24 = 0x32;
    return 1;
}
