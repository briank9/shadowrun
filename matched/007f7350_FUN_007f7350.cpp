// STATUS: 91.7% vptr store must come after xor eax (ours: vptr first, then xor)
extern char Vt_unlisted_f4df04;
struct Obj {
    void* vptr;
    int f4;
    int f8;
    volatile unsigned char f0c;
    char p0d[3];
    volatile int f10;
    volatile int f14;
    volatile double f18;
    char p20;
    volatile unsigned char f21;
    volatile unsigned char f22;
    char p23;
    volatile int f24;
    char p28[0x18];
    volatile float f40;
    volatile float f44;
    volatile int f48;
    volatile int f4c;
    void Set8(int v);
    Obj* Init(int a);
};

// FUNCTION: 007f7350
Obj* Obj::Init(int a) {
    Set8(a);
    int z = 0;
    *(void* volatile*)this = (void*)&Vt_unlisted_f4df04;
    f0c = z;
    f10 = z;
    f14 = z;
    f24 = z;
    f40 = 0.0f;
    f44 = 0.0f;
    f48 = z;
    f4c = z;
    f21 = z;
    f22 = z;
    f18 = 0.0;
    return this;
}
